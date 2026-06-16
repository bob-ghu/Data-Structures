#include "ifstream12.h"

#include <cstddef>
#include <fstream>
#include <optional>
#include <cassert>

// Reset the buffer and indices
void ifstream12::reset()
{
    for (size_t i = 0; i < fBufferSize; i++) {
        fBuffer[i] &= std::byte{0}; // Perform a bitwise AND with 0 to clear all bits in fBuffer to 0
    }
    fByteCount = 0; // Reset all indices to its starting values
    fByteIndex = 0;
    fBitIndex = 7;
}

// Read data into the buffer from the file
void ifstream12::fetch_data()
{
    reset();

    // reinterpret_cast<char*>(fBuffer) treats the byte array as a char pointer, allowing fIStream.read to read raw bytes into it.
    fIStream.read(reinterpret_cast<char*>(fBuffer), fBufferSize);

    // Assigns fByteCount with the number of characters extracted from the file stream
    fByteCount = fIStream.gcount();
}

// Read a bit from the buffer and returns a value of 0, 1, or nullopt (indicating End-of-file)
std::optional<size_t> ifstream12::readBit()
{
    // Checks if the buffer does not contain any data 
    if (fByteCount == 0) {
        fetch_data(); // Read data into the buffer from the file
        if (fByteCount == 0) { // Checks if there is still no data
            return std::nullopt; // Return nullopt as indicator of End-of-file
        }
    }

    // Checks if the stream is at End-of-file
    if (eof()) {
        return std::nullopt; // Return nullopt as indicator of End-of-file
    }

    // Apply a bit-mask for the bit at index fBitIndex in the current byte
    std::byte lByte = fBuffer[fByteIndex] & (std::byte{1} << fBitIndex);

    size_t bitValue;
    // Convert the byte to integer
    // If the result of the conversion is greater than zero, then it denotes bit 1, else bit 0
    if (std::to_integer<size_t>(lByte) > 0) { 
        bitValue = 1; // 
    }
    else {
        bitValue = 0;
    }

    // fBitIndex goes from the most significant bit of a byte (7) to least significant bit of a byte (0)
    // If fBitIndex becomes negative, then switch to the next byte in the buffer and advance the related indices
    fBitIndex--;
    if (fBitIndex < 0) {
        fBitIndex = 7;
        fByteIndex++;
        fByteCount--;

        // Fetch data one more time if the buffer size has been reached or exceeded to check if there's still more data in the stream
        if (fByteIndex >= fBufferSize) {
            fetch_data();
        }
    }
    return bitValue;
}

// ifstream12 constructor to initialize the object.
ifstream12::ifstream12(const char* aFileName, size_t aBufferSize) :
    fBuffer(new std::byte[aBufferSize]), // Acquire the necessary buffer memory
    fBufferSize(aBufferSize), 
    fByteCount(0),
    fByteIndex(0), // Indices starting values
    fBitIndex(7)
{
    reset(); 
    open(aFileName); // Open the input file
}

// ifstream12 destructor to free allocated memory
ifstream12::~ifstream12()
{
    close(); // Close the input file stream
    delete [] fBuffer; // Free the buffer memory
}

// Opens the input file stream
void ifstream12::open(const char* aFileName)
{
    assert(!isOpen()); // Make sure the file opens properly

    if (aFileName) {
        // Open the file stream for reading input data in binary mode.
        fIStream.open(aFileName, std::ifstream::binary);
    }
}

// Closes the input file stream
void ifstream12::close()
{
    fIStream.close();
}

// Checks if the file stream is open or not
bool ifstream12::isOpen() const
{
    return fIStream.is_open();
}

// Checks if the file stream is "good", meaning it has not raised any errors
bool ifstream12::good() const
{
    return fIStream.good();
}

// Checks if the file stream has no more data to read (no bytes left in the input stream)
bool ifstream12::eof() const
{
    return fByteCount == 0 && fIStream.eof();
}

// Read 12 bits into aValue using the readBit function.
ifstream12& ifstream12::operator>>(size_t& aValue)
{
    aValue = 0; // Resets the bits in aValue

    for (size_t i = 0; i < 12; i++) { // Loops to read 12 bits into aValue
        std::optional<size_t> bit = readBit(); // Calls readBit function

        if (!bit.has_value()) { // If readBit returns nothing (nullopt), break the loop
            break;
        }

        if (bit == 1) { // If bit equals to 1, assign to aValue shifted to 'i' to set the bit position
            aValue += (bit.value() << i);
        }
    }
    return *this;
}
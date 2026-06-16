
// COS30008, Tutorial 2, 2023

#include "Polygon.h"

#include <cassert>

Polygon::Polygon() noexcept :
    fNumberOfVertices()
{}

void Polygon::readData( std::istream& aIStream )
{
    // read input file containing 2D vector data
    // if no data can be read, then exit loop
    // lInput >> lVectors[lIndex] evaluates to false on EOF
    while ( aIStream >> fVertices[fNumberOfVertices] )
    {
        fNumberOfVertices++;
    }
}

size_t Polygon::getNumberOfVertices() const noexcept
{
    return fNumberOfVertices;
}

const Vector2D& Polygon::getVertex( size_t aIndex ) const
{
    assert( aIndex < fNumberOfVertices );

    return fVertices[aIndex];
}

float Polygon::getPerimeter() const noexcept
{
    float Result = 0.0f;

    // There have to be at least three vertices
    if ( fNumberOfVertices > 2 )
    {
        // solution without modulus and explicit temporary variables
        for ( size_t i = 1; i < fNumberOfVertices; i++ )
        {
            Result += (fVertices[i] - fVertices[i - 1]).length();
        }

        Result += (fVertices[0] - fVertices[fNumberOfVertices - 1]).length();
    }

    return Result;
}

Polygon Polygon::scale( float aScalar ) const noexcept
{
    Polygon Result = *this;
    
    for ( size_t i = 0; i < fNumberOfVertices; i++ )
    {
        Result.fVertices[i] = fVertices[i] * aScalar;
    }
    
    return Result;
}

// PS1 features

float Polygon::getSignedArea() const noexcept {
    float result = 0.0f;

    // There have to be at least three vertices
    if (fNumberOfVertices > 2)
    {
        // solution without modulus and explicit temporary variables
        for (size_t i = 0; i < fNumberOfVertices - 1; i++)
        {
            result += fVertices[i].x() * fVertices[i + 1].y() 
                   - fVertices[i].y() * fVertices[i + 1].x(); // According to the shoelace formula
        }
        result += (fVertices[fNumberOfVertices - 1].x() * fVertices[0].y() 
                - fVertices[fNumberOfVertices - 1].y() * fVertices[0].x());
    } // Connects the last vertex to the first
    return result/2;
}

Polygon Polygon::transform(const Matrix3x3& aMatrix) const noexcept {
    Polygon result = *this;  // Makes a copy of this Polygon object

    for (size_t i = 0; i < fNumberOfVertices; i++)
    { // Vector2D is converted to Vector3D to be able to be multiplied with the Matrix3x3
        result.fVertices[i] = Vector2D(aMatrix * (Vector3D(fVertices[i])));
    } // The resulting Vector3D is converted back into Vector2D to be reassigned into the array
    return result;
}
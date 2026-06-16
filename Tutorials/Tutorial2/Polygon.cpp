#include "Polygon.h"
#include "Vector2D.h"
#include <fstream>
using namespace std;

Polygon::Polygon() noexcept {
	fNumberOfVertices = 0;
}

void Polygon::readData(std::istream& aIStream) {
	float xPos, yPos;
	int arrPos = 0;

	while (aIStream.good() && arrPos < MAX_VERTICES) {
		aIStream >> xPos;
		aIStream >> yPos;
		fVertices[arrPos] = Vector2D(xPos, yPos);
		arrPos++;
		fNumberOfVertices++;
	}
}

size_t Polygon::getNumberOfVertices() const noexcept {
	return fNumberOfVertices;
}

const Vector2D& Polygon::getVertex(size_t aIndex) const {
	return fVertices[aIndex];
}

float Polygon::getPerimeter() const noexcept {
	Vector2D segment;
	float perimeter = 0;

	for (int i = 0; i < fNumberOfVertices; i++) {
		if (i == fNumberOfVertices) {
			segment = fVertices[0] - fVertices[i];
		}
		else {
			segment = fVertices[i + 1] - fVertices[i];
		}
		perimeter += segment.length();
	}
	return perimeter;
}

Polygon Polygon::scale(float aScalar) const noexcept {
	Polygon scaledPolygon = *this;

	for (int i = 0; i < fNumberOfVertices; i++) {
		scaledPolygon.fVertices[i] = fVertices[i] * aScalar;
	}
	return scaledPolygon;
}
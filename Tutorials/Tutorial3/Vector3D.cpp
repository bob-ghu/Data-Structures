#include <cassert>
#include "Vector3D.h"

Vector3D::Vector3D(float aX, float aY, float aW) noexcept {
    fBaseVector = Vector2D(aX, aY);
    fW = aW;
}

Vector3D::Vector3D(const Vector2D& aVector) noexcept {
    fBaseVector = aVector;
    fW = 1;
}

float Vector3D::operator[](size_t aIndex) const {
    assert(aIndex < 3); // Terminate program if false, makes sure its valid

    return *(reinterpret_cast<const float*>(this) + aIndex);
}

Vector3D::operator Vector2D() const noexcept {
    return Vector2D(x() / fW, y() / fW);
}

Vector3D Vector3D::operator*(const float aScalar) const noexcept {
    return Vector3D(x() * aScalar, y() * aScalar, w());
}

Vector3D Vector3D::operator+(const Vector3D& aOther) const noexcept {
    return Vector3D(x() + aOther.x(), y() + aOther.y(), w() + aOther.w());
}

float Vector3D::dot(const Vector3D& aOther) const noexcept {
    return x() * aOther.x() + y() * aOther.y() + w() * aOther.w();
}

std::ostream& operator<<(std::ostream& aOStream, const Vector3D& aVector) {
    return aOStream << static_cast<Vector2D>(aVector);
}
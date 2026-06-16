#include "Matrix3x3.h"

Matrix3x3::Matrix3x3() noexcept {
	fRows[0] = Vector3D(1, 0, 0);
	fRows[1] = Vector3D(0, 1, 0);
	fRows[2] = Vector3D(0, 0, 1);
}

Matrix3x3::Matrix3x3(const Vector3D& aRow1, const Vector3D& aRow2, const Vector3D& aRow3) noexcept {
	fRows[0] = aRow1;
	fRows[1] = aRow2;
	fRows[2] = aRow3;
}

Matrix3x3 Matrix3x3::operator*(const float aScalar) const noexcept {
	return Matrix3x3(fRows[0] * aScalar, fRows[1] * aScalar, fRows[2] * aScalar);
}

Matrix3x3 Matrix3x3::operator+(const Matrix3x3& aOther) const noexcept {
	return Matrix3x3(fRows[0] + aOther.fRows[0], fRows[1] + aOther.fRows[1], fRows[2] + aOther.fRows[2]);
}

Vector3D Matrix3x3::operator*(const Vector3D& aVector) const noexcept {
	return Vector3D(fRows[0].dot(aVector), fRows[1].dot(aVector), fRows[2].dot(aVector));
}

Matrix3x3 Matrix3x3::scale(const float aX, const float aY) {
	return Matrix3x3(Vector3D(aX, 0, 0), Vector3D(0, aY, 0), Vector3D(0, 0, 1));
}

Matrix3x3 Matrix3x3::translate(const float aX, const float aY) {
	return Matrix3x3(Vector3D(1, 0, aX), Vector3D(0, 1, aY), Vector3D(0, 0, 1));
}

Matrix3x3 Matrix3x3::rotate(const float aAngleInDegree) {
	Vector3D row1, row2, row3;
	row1 = Vector3D(std::round(cos(aAngleInDegree)), std::round(-sin(aAngleInDegree)), 0);
	row2 = Vector3D(std::round(sin(aAngleInDegree)), std::round(cos(aAngleInDegree)), 0);
	row3 = Vector3D(0, 0, 1);

	return Matrix3x3(row1, row2, row3);
}

const Vector3D Matrix3x3::row(size_t aRowIndex) const {
	return fRows[aRowIndex];
}

const Vector3D Matrix3x3::column(size_t aColumnIndex) const {
	return Vector3D(fRows[0][aColumnIndex], fRows[1][aColumnIndex], fRows[2][aColumnIndex]);
}
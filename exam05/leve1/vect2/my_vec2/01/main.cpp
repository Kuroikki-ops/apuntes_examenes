
#include <iostream>
#include "vect2.hpp"

int main()
{
	vect2 v1; // 0, 0
	vect2 v2(1, 2); // 1, 2
	const vect2 v3(v2); // 1, 2
	vect2 v4 = v2; // 1, 2

	std::cout << "v1: " << v1 << std::endl;
	std::cout << "v1: " << "{" << v1[0] << ", " << v1[1] << "}" << std::endl;
	std::cout << "v2: " << v2 << std::endl;
	std::cout << "v3: " << v3 << std::endl;
	std::cout << "v4: " << v4 << std::endl;
	
	std::cout << "v1 + v2 + v2 = " << (v1 + v2 + v2) << std::endl;
	std::cout << "v1 + v3 + v3 = " << (v1 + v3 + v3) << std::endl;
	std::cout << "v1 - v2 - v2 = " << (v1 - v2 - v2) << std::endl;
	std::cout << "v1 - v3 - v3 = " << (v1 - v3 - v3) << std::endl;
	std::cout << "v1 = v2 + v3 + v2 = " << (v1 = v2 + v3 + v2) << std::endl;
	std::cout << "v1: " << v1 << std::endl;

	std::cout << "\nv4   " << v4 << std::endl;
	std::cout << "v4++ " << v4++ << std::endl; // 2, 3
	std::cout << "v4   " << v4 << std::endl;
	std::cout << "++v4 " << ++v4 << std::endl; // 3, 4
	std::cout << "v4-- " << v4-- << std::endl; // 2, 3
	std::cout << "v4   " << v4 << std::endl;
	std::cout << "--v4 " << --v4 << std::endl; // 1, 2

	std::cout << "\nv2 " << v2 << " | v3 " << v3<< std::endl;
	std::cout << "\nv2 += v2 += v3   = v2 " << (v2 += v2 += v3) << std::endl; // 2, 4
	std::cout << "(v2 += v2) += v3 = v2 " << ((v2 += v2) += v3) << std::endl; // 2, 4
	std::cout << "v2 -= v2 -= v3   = v2 " << (v2 -= v2 -= v3) << std::endl; // -2, -4
	std::cout << "(v2 -= v2) -= v3 = v2 " << ((v2 -= v2) -= v3) << std::endl; // 2, 4
	std::cout << "v2 = v3 + v3 * 2 " << (v2 = v3 + v3 * 2) << std::endl; // 3, 6
//	std::cout << "v2 = 3 * v2 " << (v2 = 3 * v2) << std::endl; // 9, 18
//	std::cout << "v2 += v2 += v3 " << (v2 += v2 += v3) << std::endl; // 20, 40
//	std::cout << "v1 *= 42 " << (v1 *= 42) << std::endl; // -84, -168
//	std::cout << "v1 = v1 - v1 + v1 " << (v1 = v1 - v1 + v1) << std::endl;
//
//	std::cout << "v1: " << v1 << std::endl;
//	std::cout << "v2: " << v2 << std::endl;
//	std::cout << "-v2: " << -v2 << std::endl;
//	std::cout << "v1[1]: " << v1[1] << std::endl;
//	v1[1] = 12;
//	std::cout << "v1[1]: " << v1[1] << std::endl;
//	std::cout << "v3[1]: " << v3[1] << std::endl;
//	std::cout << "v1 == v3: " << (v1 == v3) << std::endl;
//	std::cout << "v1 == v1: " << (v1 == v1) << std::endl;
//	std::cout << "v1 != v3: " << (v1 != v3) << std::endl;
//	std::cout << "v1 != v1: " << (v1 != v1) << std::endl;
//
//	vect2	test1(2, -3);
//
//	std::cout << "\ntest1 * 0  " << (test1 * 0) << std::endl;//{ 0,  0}
//	std::cout << "test1 * 2  " << (test1 * 2) << std::endl;//  { 4, -6}
//	std::cout << "test1 * -2 " << (test1 * -2) << std::endl;// {-4,  6}
//	std::cout << "\n0 * test1  " << (0 * test1) << std::endl;//{ 0,  0}
//	std::cout << "2 * test1  " << (2 * test1) << std::endl;//  { 4, -6}
//	std::cout << "-2 * test1 " << (-2 * test1) << std::endl;// {-4,  6}
//
//	vect2	test2(1, 2);
//
//	std::cout
//		<< "\ntest2 " << test2
//		<< "\ntest2 += vect2(3, 4) += vect2(5, 6) = "
//		<< (test2 += vect2(3, 4) += vect2(5, 6)) << std::endl;//{9, 12}
//
//	vect2	test3(1, 5);
//	
//	std::cout << "\ntest3 " << test3 << std::endl;
//	test3 = test3;
//	std::cout << "\ntest3 = test3 = " << test3 << std::endl;
//	std::cout << "-test3 " << -test3 << std::endl;
//	std::cout << "\ntest3 " << test3 << std::endl;
//
//	test3[0] = 100;
//	test3[1] = 200;
//	std::cout << "\ntest3[0] = 100 "  << std::endl;
//	std::cout << "test3[1] = 200 "  << std::endl;
//	std::cout << "test3 " << test3 << std::endl;

	return (0);
}

#ifndef _STORAGE_HPP_
#define _STORAGE_HPP_

#include "serviceFunctions.hpp"

// размер массивов склада
extern size_t sizeSt;

extern size_t* idArr;
extern std::wstring* nameArr;
extern size_t* countArr;
extern double* priceArr;

extern bool IsStorageCreated;

void CreateStorage(int mode = 0);
void ShowStorage(int mode = 0);
void AddProduct(int mode = 0);



#endif // !_STORAGE_HPP_
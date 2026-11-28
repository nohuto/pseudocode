/*
 * XREFs of ??_GCSHEnumClassesOfCategories@@MAEPAXI@Z @ 0x69AD5160
 * Callers:
 *     ?Release@CSHEnumClassesOfCategories@@UAGKXZ @ 0x69AD5590 (-Release@CSHEnumClassesOfCategories@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSHEnumClassesOfCategories@@MAE@XZ @ 0x69AD50DF (--1CSHEnumClassesOfCategories@@MAE@XZ.c)
 */

CSHEnumClassesOfCategories *__thiscall CSHEnumClassesOfCategories::`scalar deleting destructor'(
        CSHEnumClassesOfCategories *this,
        char a2)
{
  CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ?Release@CSHEnumClassesOfCategories@@UAGKXZ @ 0x69AD5590
 * Callers:
 *     _SHEnumClassesOfCategories@20 @ 0x69AD5C30 (_SHEnumClassesOfCategories@20.c)
 * Callees:
 *     ??_GCSHEnumClassesOfCategories@@MAEPAXI@Z @ 0x69AD5160 (--_GCSHEnumClassesOfCategories@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CSHEnumClassesOfCategories::Release(CSHEnumClassesOfCategories *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CSHEnumClassesOfCategories::`scalar deleting destructor'(this, 1);
  return v1;
}

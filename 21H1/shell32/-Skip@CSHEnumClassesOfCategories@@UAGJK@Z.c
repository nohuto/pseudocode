/*
 * XREFs of ?Skip@CSHEnumClassesOfCategories@@UAGJK@Z @ 0x69971360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSHEnumClassesOfCategories::Skip(CSHEnumClassesOfCategories *this, unsigned int a2)
{
  *((_DWORD *)this + 2) += a2;
  return 0;
}

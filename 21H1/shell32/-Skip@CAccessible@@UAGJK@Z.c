/*
 * XREFs of ?Skip@CAccessible@@UAGJK@Z @ 0x69CDCEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z @ 0x69CDD0FA (-_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z.c)
 */

BOOL __stdcall CAccessible::Skip(CAccessible *this, unsigned int a2)
{
  struct tagVARIANT v3; // [esp+0h] [ebp-10h] BYREF

  *((_DWORD *)this + 15) += a2;
  return CAccessible::_GetVariantFromChildIndex((CAccessible *)((char *)this - 4), 0, *((_DWORD *)this + 15), &v3) < 0;
}

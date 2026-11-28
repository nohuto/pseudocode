/*
 * XREFs of ?SHILClone@@YGJPBU_ITEMIDLIST@@PAPAU1@@Z @ 0x69CF18DA
 * Callers:
 *     ?Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z @ 0x69CF15FF (-Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z.c)
 * Callees:
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 */

int __fastcall SHILClone(const ITEMIDLIST *a1, LPITEMIDLIST *a2)
{
  LPITEMIDLIST v3; // ecx
  int result; // eax

  if ( a1 )
  {
    v3 = ILClone(a1);
    result = v3 != 0 ? 0 : -2147024882;
  }
  else
  {
    result = -2147024809;
    v3 = 0;
  }
  *a2 = v3;
  return result;
}

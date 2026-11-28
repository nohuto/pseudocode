/*
 * XREFs of sub_180544120 @ 0x180544120
 * Callers:
 *     sub_18052CFD8 @ 0x18052CFD8 (sub_18052CFD8.c)
 *     sub_18052D0B4 @ 0x18052D0B4 (sub_18052D0B4.c)
 *     sub_180544174 @ 0x180544174 (sub_180544174.c)
 * Callees:
 *     <none>
 */

signed int __fastcall sub_180544120(LPWSTR lpDst)
{
  signed int result; // eax
  DWORD v2; // eax

  result = -2147024809;
  if ( lpDst )
  {
    v2 = ExpandEnvironmentStringsW(L"%ProgramData%", lpDst, 0x104u);
    if ( v2 )
      return v2 > 0x104 ? 0x8007007A : 0;
    else
      return sub_1800B4744();
  }
  return result;
}

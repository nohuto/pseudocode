/*
 * XREFs of sub_18035A610 @ 0x18035A610
 * Callers:
 *     sub_18035C9E4 @ 0x18035C9E4 (sub_18035C9E4.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     sub_18035B8F8 @ 0x18035B8F8 (sub_18035B8F8.c)
 */

signed int __fastcall sub_18035A610(LPARAM a1)
{
  signed int result; // eax

  *(_DWORD *)(a1 + 44) = 2;
  IUnknown_Set((IUnknown **)(a1 + 64), 0LL);
  result = sub_18035B8F8(a1);
  if ( result >= 0 )
  {
    if ( sub_1800E7798(hInstance, (LPCWSTR)0x41B1, 0LL, sub_18035C560, a1) <= 0 )
      return sub_1800B4744();
    else
      return 0;
  }
  return result;
}

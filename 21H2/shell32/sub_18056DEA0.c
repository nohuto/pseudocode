/*
 * XREFs of sub_18056DEA0 @ 0x18056DEA0
 * Callers:
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 * Callees:
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     sub_180538D24 @ 0x180538D24 (sub_180538D24.c)
 */

void __fastcall sub_18056DEA0(__int64 a1, const ITEMIDLIST *a2, int a3)
{
  LPITEMIDLIST v5; // rax
  __int64 v6; // r8
  LPITEMIDLIST v7; // rbx

  v5 = ILCombine(*(LPCITEMIDLIST *)(a1 + 208), a2);
  v7 = v5;
  if ( v5 )
  {
    sub_180538D24(a1, 7 - (a3 != 0), v6, v5);
    CoTaskMemFree(v7);
  }
}

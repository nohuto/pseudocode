/*
 * XREFs of sub_180083B24 @ 0x180083B24
 * Callers:
 *     sub_1800317DC @ 0x1800317DC (sub_1800317DC.c)
 *     sub_180084BD4 @ 0x180084BD4 (sub_180084BD4.c)
 * Callees:
 *     sub_180083BC0 @ 0x180083BC0 (sub_180083BC0.c)
 *     sub_1804139F4 @ 0x1804139F4 (sub_1804139F4.c)
 */

__int64 __fastcall sub_180083B24(__int64 a1)
{
  __int64 v2; // rbx

  v2 = 1LL;
  if ( GetSystemMetrics(80) != 1 || !(unsigned __int8)sub_180083BC0() || !(unsigned __int8)sub_1804139F4(0LL) )
    v2 = 2LL;
  SetPropW(*(HWND *)(a1 + 136), (LPCWSTR)0x464, (HANDLE)v2);
  return sub_180083B90(a1);
}

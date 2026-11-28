/*
 * XREFs of sub_1800B4778 @ 0x1800B4778
 * Callers:
 *     sub_1800B47E4 @ 0x1800B47E4 (sub_1800B47E4.c)
 * Callees:
 *     sub_1800B4290 @ 0x1800B4290 (sub_1800B4290.c)
 */

bool __fastcall sub_1800B4778(__int64 a1, int a2, int a3, int a4)
{
  char v4; // bl
  _DWORD v10[10]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( *(_WORD *)(a1 + 40) && (int)sub_1800B4290(a1, &v11, v10) >= 0 && v11 == a2 && v10[0] == a3 )
    return *(_DWORD *)(a1 + 624) == a4;
  return v4;
}

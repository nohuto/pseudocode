/*
 * XREFs of sub_18058D3E0 @ 0x18058D3E0
 * Callers:
 *     sub_1800D1420 @ 0x1800D1420 (sub_1800D1420.c)
 *     sub_1804F6360 @ 0x1804F6360 (sub_1804F6360.c)
 *     sub_18058A260 @ 0x18058A260 (sub_18058A260.c)
 *     sub_18058A7E4 @ 0x18058A7E4 (sub_18058A7E4.c)
 *     sub_18058AFF0 @ 0x18058AFF0 (sub_18058AFF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18058D3E0(__int64 a1, int *a2)
{
  int v2; // eax

  v2 = 1800000;
  if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
    v2 = *(_DWORD *)a1;
  *a2 = v2;
  return 0LL;
}

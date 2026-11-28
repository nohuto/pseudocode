/*
 * XREFs of sub_18005B480 @ 0x18005B480
 * Callers:
 *     sub_18000FBCC @ 0x18000FBCC (sub_18000FBCC.c)
 *     sub_18005B3D0 @ 0x18005B3D0 (sub_18005B3D0.c)
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 */

bool __fastcall sub_18005B480(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 80);
  if ( !v1 )
  {
    v1 = 2 - ((sub_18008A1F8(0LL, *(void **)(a1 + 8)) & 0x40000000) != 0);
    *(_DWORD *)(a1 + 80) = v1;
  }
  return v1 == 1;
}

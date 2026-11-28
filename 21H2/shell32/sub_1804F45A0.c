/*
 * XREFs of sub_1804F45A0 @ 0x1804F45A0
 * Callers:
 *     sub_18015F320 @ 0x18015F320 (sub_18015F320.c)
 *     sub_18015F330 @ 0x18015F330 (sub_18015F330.c)
 *     sub_18015F340 @ 0x18015F340 (sub_18015F340.c)
 *     sub_18015F350 @ 0x18015F350 (sub_18015F350.c)
 *     sub_18015F360 @ 0x18015F360 (sub_18015F360.c)
 *     sub_18015F370 @ 0x18015F370 (sub_18015F370.c)
 *     sub_18015F380 @ 0x18015F380 (sub_18015F380.c)
 *     sub_18015F390 @ 0x18015F390 (sub_18015F390.c)
 *     sub_18015F3A0 @ 0x18015F3A0 (sub_18015F3A0.c)
 *     sub_18015F3B0 @ 0x18015F3B0 (sub_18015F3B0.c)
 *     sub_18015F3C0 @ 0x18015F3C0 (sub_18015F3C0.c)
 * Callees:
 *     sub_18012CB74 @ 0x18012CB74 (sub_18012CB74.c)
 *     sub_1804EF170 @ 0x1804EF170 (sub_1804EF170.c)
 */

__int64 __fastcall sub_1804F45A0(__int64 a1)
{
  void *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_18012CB74((_DWORD *)(a1 + 296));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_180703218);
    if ( v1 )
      sub_1804EF170(v1);
    _InterlockedDecrement(&dword_180703218);
  }
  return v2;
}

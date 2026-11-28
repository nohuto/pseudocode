/*
 * XREFs of sub_1804BF680 @ 0x1804BF680
 * Callers:
 *     sub_18015E4D0 @ 0x18015E4D0 (sub_18015E4D0.c)
 *     sub_18015E4E0 @ 0x18015E4E0 (sub_18015E4E0.c)
 *     sub_18015E4F0 @ 0x18015E4F0 (sub_18015E4F0.c)
 *     sub_18015E500 @ 0x18015E500 (sub_18015E500.c)
 *     sub_18015E510 @ 0x18015E510 (sub_18015E510.c)
 *     sub_18015E520 @ 0x18015E520 (sub_18015E520.c)
 *     sub_18015E530 @ 0x18015E530 (sub_18015E530.c)
 *     sub_18015E540 @ 0x18015E540 (sub_18015E540.c)
 *     sub_18015E550 @ 0x18015E550 (sub_18015E550.c)
 * Callees:
 *     sub_180249B14 @ 0x180249B14 (sub_180249B14.c)
 */

__int64 __fastcall sub_1804BF680(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 104);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180249B14((volatile signed __int32 *)(2 * v1 + 16));
}

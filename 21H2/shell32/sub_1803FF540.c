/*
 * XREFs of sub_1803FF540 @ 0x1803FF540
 * Callers:
 *     sub_18015B9B0 @ 0x18015B9B0 (sub_18015B9B0.c)
 *     sub_18015B9C0 @ 0x18015B9C0 (sub_18015B9C0.c)
 *     sub_18015B9D0 @ 0x18015B9D0 (sub_18015B9D0.c)
 *     sub_18015B9E0 @ 0x18015B9E0 (sub_18015B9E0.c)
 *     sub_18015B9F0 @ 0x18015B9F0 (sub_18015B9F0.c)
 *     sub_18015BA00 @ 0x18015BA00 (sub_18015BA00.c)
 *     sub_18015BA10 @ 0x18015BA10 (sub_18015BA10.c)
 *     sub_18015BA20 @ 0x18015BA20 (sub_18015BA20.c)
 *     sub_18015BA30 @ 0x18015BA30 (sub_18015BA30.c)
 *     sub_18015BA40 @ 0x18015BA40 (sub_18015BA40.c)
 *     sub_18015BA50 @ 0x18015BA50 (sub_18015BA50.c)
 *     sub_18015BA60 @ 0x18015BA60 (sub_18015BA60.c)
 *     sub_18015BA70 @ 0x18015BA70 (sub_18015BA70.c)
 * Callees:
 *     sub_180249B14 @ 0x180249B14 (sub_180249B14.c)
 */

__int64 __fastcall sub_1803FF540(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 144);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 144), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180249B14((volatile signed __int32 *)(2 * v1 + 16));
}

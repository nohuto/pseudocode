/*
 * XREFs of sub_1803FF480 @ 0x1803FF480
 * Callers:
 *     sub_18015B8B0 @ 0x18015B8B0 (sub_18015B8B0.c)
 *     sub_18015B8C0 @ 0x18015B8C0 (sub_18015B8C0.c)
 *     sub_18015B8D0 @ 0x18015B8D0 (sub_18015B8D0.c)
 *     sub_18015B8E0 @ 0x18015B8E0 (sub_18015B8E0.c)
 *     sub_18015B8F0 @ 0x18015B8F0 (sub_18015B8F0.c)
 *     sub_18015B900 @ 0x18015B900 (sub_18015B900.c)
 *     sub_18015B910 @ 0x18015B910 (sub_18015B910.c)
 *     sub_18015B920 @ 0x18015B920 (sub_18015B920.c)
 *     sub_18015B930 @ 0x18015B930 (sub_18015B930.c)
 *     sub_18015B940 @ 0x18015B940 (sub_18015B940.c)
 *     sub_18015B950 @ 0x18015B950 (sub_18015B950.c)
 *     sub_18015B960 @ 0x18015B960 (sub_18015B960.c)
 *     sub_18015B970 @ 0x18015B970 (sub_18015B970.c)
 *     sub_18015B980 @ 0x18015B980 (sub_18015B980.c)
 * Callees:
 *     sub_180249B14 @ 0x180249B14 (sub_180249B14.c)
 */

__int64 __fastcall sub_1803FF480(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 160);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 160), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180249B14((volatile signed __int32 *)(2 * v1 + 16));
}

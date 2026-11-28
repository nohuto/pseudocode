/*
 * XREFs of sub_18036A050 @ 0x18036A050
 * Callers:
 *     sub_18036AAA0 @ 0x18036AAA0 (sub_18036AAA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18036A050(__int64 a1, int a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // r10

  v5 = *(int *)(a1 + 12);
  if ( !a3 )
    a3 = *((_QWORD *)&unk_1805F9710 + 5 * v5 + 3);
  return sub_18036EE40(a2, *((_QWORD *)&unk_1805F9710 + 5 * v5 + 2), a3, a4, a5);
}

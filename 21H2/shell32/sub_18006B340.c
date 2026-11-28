/*
 * XREFs of sub_18006B340 @ 0x18006B340
 * Callers:
 *     sub_1800749D0 @ 0x1800749D0 (sub_1800749D0.c)
 *     sub_180453BE4 @ 0x180453BE4 (sub_180453BE4.c)
 * Callees:
 *     sub_180047A30 @ 0x180047A30 (sub_180047A30.c)
 *     sub_1800C4E80 @ 0x1800C4E80 (sub_1800C4E80.c)
 */

void __fastcall sub_18006B340(__int64 a1)
{
  __int64 v2; // rcx

  sub_180047A30(*(int **)(a1 + 16), (unsigned int (__fastcall *)(__int64, __int64))sub_180455430, 0LL);
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
    sub_1800C4E80(v2);
}

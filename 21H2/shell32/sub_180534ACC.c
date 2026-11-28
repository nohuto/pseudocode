/*
 * XREFs of sub_180534ACC @ 0x180534ACC
 * Callers:
 *     sub_180537108 @ 0x180537108 (sub_180537108.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801E7B3C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     sub_180534A2C @ 0x180534A2C (sub_180534A2C.c)
 */

__int64 __fastcall sub_180534ACC(__int64 a1)
{
  sub_180534A2C(a1);
  *(_QWORD *)a1 = off_1805F2CC0;
  *(_QWORD *)(a1 + 8) = off_1805F2CA0;
  *(_QWORD *)(a1 + 16) = off_1805F2C28;
  *(_QWORD *)(a1 + 32) = off_1805F2BD0;
  *(_QWORD *)(a1 + 40) = off_1805F2C08;
  *(_QWORD *)(a1 + 48) = off_1805F2BB0;
  `vector constructor iterator'((char *)(a1 + 216), 8LL, 5LL, (void (__fastcall *)(char *))sub_180102D70);
  return a1;
}

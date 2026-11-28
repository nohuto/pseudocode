/*
 * XREFs of sub_180128EB4 @ 0x180128EB4
 * Callers:
 *     sub_1801267DC @ 0x1801267DC (sub_1801267DC.c)
 *     sub_180126B78 @ 0x180126B78 (sub_180126B78.c)
 *     sub_1801287AC @ 0x1801287AC (sub_1801287AC.c)
 *     sub_180128DBC @ 0x180128DBC (sub_180128DBC.c)
 * Callees:
 *     sub_180126418 @ 0x180126418 (sub_180126418.c)
 */

_QWORD *__fastcall sub_180128EB4(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rbx

  v4 = *a3;
  *(_QWORD *)a3[1] = *a3;
  *(_QWORD *)(*a3 + 8) = a3[1];
  --*(_QWORD *)(a1 + 8);
  sub_180126418(a1, (__int64)a3);
  *a2 = v4;
  return a2;
}

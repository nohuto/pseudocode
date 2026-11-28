/*
 * XREFs of sub_180128E6C @ 0x180128E6C
 * Callers:
 *     sub_18012661C @ 0x18012661C (sub_18012661C.c)
 *     sub_18012699C @ 0x18012699C (sub_18012699C.c)
 *     sub_180128788 @ 0x180128788 (sub_180128788.c)
 *     sub_180128D0C @ 0x180128D0C (sub_180128D0C.c)
 * Callees:
 *     sub_1801263EC @ 0x1801263EC (sub_1801263EC.c)
 */

_QWORD *__fastcall sub_180128E6C(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rbx

  v4 = *a3;
  *(_QWORD *)a3[1] = *a3;
  *(_QWORD *)(*a3 + 8) = a3[1];
  --*(_QWORD *)(a1 + 8);
  sub_1801263EC(a1, (__int64)a3);
  *a2 = v4;
  return a2;
}

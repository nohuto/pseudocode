/*
 * XREFs of sub_1805A7960 @ 0x1805A7960
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A79F4 @ 0x1805A79F4 (sub_1805A79F4.c)
 */

char __fastcall sub_1805A7960(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LOBYTE(a4) = 1;
  sub_1805A79F4(*(_QWORD *)(a1 + 8), a2, a2, a4);
  return 0;
}

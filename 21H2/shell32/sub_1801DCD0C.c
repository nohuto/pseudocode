/*
 * XREFs of sub_1801DCD0C @ 0x1801DCD0C
 * Callers:
 *     sub_1801412C0 @ 0x1801412C0 (sub_1801412C0.c)
 * Callees:
 *     sub_1801DFA08 @ 0x1801DFA08 (sub_1801DFA08.c)
 */

__int64 __fastcall sub_1801DCD0C(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  sub_1801DFA08(a1, a2);
  return a1;
}

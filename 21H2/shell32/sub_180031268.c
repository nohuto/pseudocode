/*
 * XREFs of sub_180031268 @ 0x180031268
 * Callers:
 *     sub_180030E40 @ 0x180030E40 (sub_180030E40.c)
 *     sub_1800311B0 @ 0x1800311B0 (sub_1800311B0.c)
 *     sub_180031210 @ 0x180031210 (sub_180031210.c)
 * Callees:
 *     <none>
 */

__int64 sub_180031268()
{
  __int64 result; // rax

  result = SHCORE_130(6LL);
  if ( (_DWORD)result != dword_18070078C )
  {
    dword_18070078C = result;
    dword_1807026A8 = 0;
    dword_1807026A4 = 0;
    dword_1807026AC = 0;
  }
  return result;
}

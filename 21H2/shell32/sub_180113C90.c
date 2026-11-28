/*
 * XREFs of sub_180113C90 @ 0x180113C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113CAC @ 0x180113CAC (sub_180113CAC.c)
 */

__int64 sub_180113C90()
{
  _QWORD *v0; // rax

  v0 = (_QWORD *)sub_180113CAC();
  *v0 |= 0x20uLL;
  return 0LL;
}

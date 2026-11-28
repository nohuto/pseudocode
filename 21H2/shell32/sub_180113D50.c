/*
 * XREFs of sub_180113D50 @ 0x180113D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113CAC @ 0x180113CAC (sub_180113CAC.c)
 *     sub_180113D74 @ 0x180113D74 (sub_180113D74.c)
 */

__int64 sub_180113D50()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rax

  v0 = sub_180113CAC();
  *v0 |= 4uLL;
  v1 = (_QWORD *)sub_180113D74();
  *v1 |= 2uLL;
  return 0LL;
}

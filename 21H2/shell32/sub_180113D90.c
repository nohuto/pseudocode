/*
 * XREFs of sub_180113D90 @ 0x180113D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113CAC @ 0x180113CAC (sub_180113CAC.c)
 *     sub_180113D74 @ 0x180113D74 (sub_180113D74.c)
 */

__int64 sub_180113D90()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rax

  v0 = sub_180113CAC();
  *v0 |= 0x18uLL;
  v1 = sub_180113D74();
  *v1 |= 4uLL;
  return 0LL;
}

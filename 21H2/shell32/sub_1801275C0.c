/*
 * XREFs of sub_1801275C0 @ 0x1801275C0
 * Callers:
 *     sub_180128195 @ 0x180128195 (sub_180128195.c)
 * Callees:
 *     sub_1801263EC @ 0x1801263EC (sub_1801263EC.c)
 */

void __fastcall sub_1801275C0(void **a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      sub_1801263EC((__int64)a1, (__int64)v3);
      v3 = v4;
    }
    while ( v4 );
  }
  sub_180120238(*a1, 0x58uLL);
}

/*
 * XREFs of sub_180113814 @ 0x180113814
 * Callers:
 *     sub_180165140 @ 0x180165140 (sub_180165140.c)
 * Callees:
 *     sub_1801263EC @ 0x1801263EC (sub_1801263EC.c)
 *     sub_180128ADC @ 0x180128ADC (sub_180128ADC.c)
 */

__int64 sub_180113814()
{
  _QWORD **v0; // rcx
  _QWORD *v1; // rdx
  _QWORD *v2; // rbx

  sub_180128ADC(&qword_1807041F8);
  v0 = (_QWORD **)qword_1807041E8;
  **(_QWORD **)(qword_1807041E8 + 8) = 0LL;
  v1 = *v0;
  if ( *v0 )
  {
    do
    {
      v2 = (_QWORD *)*v1;
      sub_1801263EC();
      v1 = v2;
    }
    while ( v2 );
  }
  return sub_180120238(qword_1807041E8, 88LL);
}

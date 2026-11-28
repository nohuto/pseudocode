/*
 * XREFs of sub_18011386C @ 0x18011386C
 * Callers:
 *     sub_180127291 @ 0x180127291 (sub_180127291.c)
 *     sub_180165150 @ 0x180165150 (sub_180165150.c)
 * Callees:
 *     sub_180126418 @ 0x180126418 (sub_180126418.c)
 *     sub_180128ADC @ 0x180128ADC (sub_180128ADC.c)
 */

__int64 sub_18011386C()
{
  _QWORD **v0; // rcx
  _QWORD *v1; // rdx
  _QWORD *v2; // rbx

  sub_180128ADC(&qword_1807041A8);
  v0 = (_QWORD **)qword_180704198;
  **(_QWORD **)(qword_180704198 + 8) = 0LL;
  v1 = *v0;
  if ( *v0 )
  {
    do
    {
      v2 = (_QWORD *)*v1;
      sub_180126418();
      v1 = v2;
    }
    while ( v2 );
  }
  return sub_180120238(qword_180704198, 96LL);
}

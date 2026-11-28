/*
 * XREFs of sub_180165630 @ 0x180165630
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 */

void sub_180165630(void)
{
  if ( *((_QWORD *)&xmmword_180704598 + 1) )
    sub_180113720(*((std::_Ref_count_base **)&xmmword_180704598 + 1));
}

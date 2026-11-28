/*
 * XREFs of sub_1801DFF50 @ 0x1801DFF50
 * Callers:
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 * Callees:
 *     sub_1801DFEB4 @ 0x1801DFEB4 (sub_1801DFEB4.c)
 */

void __fastcall sub_1801DFF50(__int64 a1)
{
  if ( a1 )
  {
    if ( *(&xmmword_1807028D0 + 1) )
      sub_1801DFEB4((__int64)*(&xmmword_1807028D0 + 1) + 200, (RTL_SRWLOCK *)*(&xmmword_1807028D0 + 1), a1);
  }
}

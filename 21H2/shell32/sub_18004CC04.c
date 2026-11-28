/*
 * XREFs of sub_18004CC04 @ 0x18004CC04
 * Callers:
 *     sub_1801655B0 @ 0x1801655B0 (sub_1801655B0.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

// Hidden C++ exception states: #wind=1
void sub_18004CC04()
{
  if ( qword_180704508 )
  {
    sub_180049370(qword_180704508, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804B75A0, 0LL);
    qword_180704508 = 0LL;
    sub_180054C10(0LL);
    qword_180704508 = 0LL;
  }
  DeleteCriticalSection(&stru_1807044E0);
}

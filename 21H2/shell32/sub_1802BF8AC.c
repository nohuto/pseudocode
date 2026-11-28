/*
 * XREFs of sub_1802BF8AC @ 0x1802BF8AC
 * Callers:
 *     _concrt_static_cleanup @ 0x180113780 (_concrt_static_cleanup.c)
 *     sub_1802C0440 @ 0x1802C0440 (sub_1802C0440.c)
 *     sub_1802C6AD0 @ 0x1802C6AD0 (sub_1802C6AD0.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

_BOOL8 sub_1802BF8AC()
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( qword_180703520 )
  {
    sub_180049370(qword_180703520, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1802C58C0, 0LL);
    qword_180703520 = 0LL;
    result = sub_180054C10(0LL);
    qword_180703520 = 0LL;
  }
  return result;
}

/*
 * XREFs of sub_1800FD27C @ 0x1800FD27C
 * Callers:
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_180375568 @ 0x180375568 (sub_180375568.c)
 *     sub_1803BF948 @ 0x1803BF948 (sub_1803BF948.c)
 *     sub_180476844 @ 0x180476844 (sub_180476844.c)
 * Callees:
 *     sub_1800FD2C4 @ 0x1800FD2C4 (sub_1800FD2C4.c)
 *     sub_1800FD2E0 @ 0x1800FD2E0 (sub_1800FD2E0.c)
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 */

_QWORD *__fastcall sub_1800FD27C(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *result; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdi

  result = (_QWORD *)sub_1800FD38C(a1, a2, a3);
  v6 = result;
  if ( result )
  {
    sub_1800FD2E0(v5, *result);
    result = (_QWORD *)sub_1800FD2C4(v6);
    if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 48));
      *v6 = a3;
    }
  }
  return result;
}

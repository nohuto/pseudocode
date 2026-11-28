/*
 * XREFs of __castguard_check_failure_user_handled_wrapper @ 0x1801DF654
 * Callers:
 *     sub_1800D19C8 @ 0x1800D19C8 (sub_1800D19C8.c)
 *     sub_18020AA60 @ 0x18020AA60 (sub_18020AA60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (*_castguard_check_failure_user_handled_wrapper())(void)
{
  __int64 (*result)(void); // rax

  result = qword_180701AA0;
  if ( qword_180701AA0 )
    return (__int64 (*)(void))qword_180701AA0();
  return result;
}

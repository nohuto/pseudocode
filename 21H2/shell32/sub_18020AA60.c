/*
 * XREFs of sub_18020AA60 @ 0x18020AA60
 * Callers:
 *     <none>
 * Callees:
 *     __castguard_check_failure_user_handled_wrapper @ 0x1801DF654 (__castguard_check_failure_user_handled_wrapper.c)
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 *     sub_180212904 @ 0x180212904 (sub_180212904.c)
 */

void __fastcall __noreturn sub_18020AA60(__int64 a1)
{
  sub_180212904(a1 + 8, *(unsigned int *)(a1 + 32), *(_QWORD *)(a1 + 24));
  _castguard_check_failure_user_handled_wrapper();
  sub_1801E02AC();
}

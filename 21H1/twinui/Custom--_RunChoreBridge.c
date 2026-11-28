/*
 * XREFs of Custom::_RunChoreBridge @ 0x1013BB50
 * Callers:
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1013BE06 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInlini.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 */

void __cdecl __noreturn Custom::_RunChoreBridge(int a1)
{
  (*(void (__cdecl **)(int))(a1 + 4))(a1);
  (**(void (__thiscall ***)(int, int))a1)(a1, 1);
  while ( 1 )
    ;
}

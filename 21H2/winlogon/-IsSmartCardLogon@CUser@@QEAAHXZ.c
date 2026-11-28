/*
 * XREFs of ?IsSmartCardLogon@CUser@@QEAAHXZ @ 0x140089DC4
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140035C00 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D750 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUser::IsSmartCardLogon(CUser *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 29);
  result = 0LL;
  if ( v1 )
    return *(_WORD *)(v1 + 154) & 1;
  return result;
}

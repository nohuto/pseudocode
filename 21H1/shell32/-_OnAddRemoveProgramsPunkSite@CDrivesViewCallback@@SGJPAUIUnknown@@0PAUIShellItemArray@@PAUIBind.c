/*
 * XREFs of ?_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23600
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     _ShellExecuteW@24 @ 0x69955350 (_ShellExecuteW@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CConditionallySetTemporarySite@@QAE@PAUIUnknown@@0@Z @ 0x69C22B4D (--0CConditionallySetTemporarySite@@QAE@PAUIUnknown@@0@Z.c)
 *     ?ClearSite@CConditionallySetTemporarySite@@QAEXXZ @ 0x69C22DC1 (-ClearSite@CConditionallySetTemporarySite@@QAEXXZ.c)
 */

int __thiscall CDrivesViewCallback::_OnAddRemoveProgramsPunkSite(
        void *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        struct IBindCtx *a5)
{
  _BYTE v6[12]; // [esp+10h] [ebp-10h] BYREF
  int v7; // [esp+1Ch] [ebp-4h]

  _Fire_CommandHandlerInvokeTelemetry(13649, 0, (int)this, 2, 0, a3, 0);
  CConditionallySetTemporarySite::CConditionallySetTemporarySite((CConditionallySetTemporarySite *)v6, 0, a2, a3);
  ShellExecuteW(0, 0, L"ms-settings:appsfeatures", 0, 0, 1);
  v7 = 0;
  CConditionallySetTemporarySite::ClearSite((CConditionallySetTemporarySite *)v6, 0);
  return 0;
}

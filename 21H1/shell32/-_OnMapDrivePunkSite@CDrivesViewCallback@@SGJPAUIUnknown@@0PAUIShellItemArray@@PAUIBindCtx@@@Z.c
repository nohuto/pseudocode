/*
 * XREFs of ?_OnMapDrivePunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23750
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _StartNetConnectDisconnectDialog @ 0x69AE0E04 (_StartNetConnectDisconnectDialog.c)
 *     ??0CConditionallySetTemporarySite@@QAE@PAUIUnknown@@0@Z @ 0x69C22B4D (--0CConditionallySetTemporarySite@@QAE@PAUIUnknown@@0@Z.c)
 *     ?ClearSite@CConditionallySetTemporarySite@@QAEXXZ @ 0x69C22DC1 (-ClearSite@CConditionallySetTemporarySite@@QAEXXZ.c)
 */

int __thiscall CDrivesViewCallback::_OnMapDrivePunkSite(
        void *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        struct IBindCtx *a5)
{
  int started; // esi
  _BYTE v7[12]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  _Fire_CommandHandlerInvokeTelemetry(13632, 0, (int)this, 2, 0, a3, 0);
  CConditionallySetTemporarySite::CConditionallySetTemporarySite((CConditionallySetTemporarySite *)v7, 0, a2, a3);
  v8 = 0;
  started = StartNetConnectDisconnectDialog(0, 1, 0, 1, 0);
  v8 = 1;
  CConditionallySetTemporarySite::ClearSite((CConditionallySetTemporarySite *)v7, started);
  return started;
}

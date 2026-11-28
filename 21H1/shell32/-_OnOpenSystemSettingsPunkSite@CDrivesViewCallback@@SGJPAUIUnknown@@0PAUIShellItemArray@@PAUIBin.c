/*
 * XREFs of ?_OnOpenSystemSettingsPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23840
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_OnOpenSystemSettings@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C237B0 (-_OnOpenSystemSettings@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 */

void *__thiscall CDrivesViewCallback::_OnOpenSystemSettingsPunkSite(
        void *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        struct IBindCtx *a5)
{
  _Fire_CommandHandlerInvokeTelemetry(13651, 0, (int)this, 2, 0, a3, 0);
  return CDrivesViewCallback::_OnOpenSystemSettings(a2, a4, a5);
}

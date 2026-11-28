/*
 * XREFs of ?_OnExplorerOptions@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E4E4
 * Callers:
 *     ?Invoke@CViewOptionsCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A3F0 (-Invoke@CViewOptionsCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_IsFolderOptionsRestricted@@YG_NPAUIUnknown@@@Z @ 0x69A9DEA2 (-_IsFolderOptionsRestricted@@YG_NPAUIUnknown@@@Z.c)
 */

int __userpurge _OnExplorerOptions@<eax>(
        IUnknown *a1@<ecx>,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int v5; // esi
  int v6; // ecx

  v5 = 0;
  if ( _IsFolderOptionsRestricted(a1) )
  {
    SHRestrictedMessageBox(0);
  }
  else
  {
    _Fire_CommandHandlerInvokeTelemetry(12298, 0, v6, 2, 0, a1, 0);
    return IUnknown_QueryServiceExec(a1, &IID_IShellBrowser, &CGID_Explorer, 6, 0, 0, 0);
  }
  return v5;
}

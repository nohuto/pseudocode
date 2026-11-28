/*
 * XREFs of _QueryCancelAutoPlayMsg@4 @ 0x69A66176
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z @ 0x69BD3A80 (-_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QAEHPAUHWND__@@K@Z @ 0x69C10707 (-AppAllowsAutoRun@CMountPoint@@QAEHPAUHWND__@@K@Z.c)
 * Callees:
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 */

UINT __thiscall QueryCancelAutoPlayMsg(HWND hwnd)
{
  if ( !dword_69D46C88 )
  {
    dword_69D46C88 = RegisterWindowMessageW(L"QueryCancelAutoPlay");
    if ( !IsDesktopExplorerProcess() )
      ChangeWindowMessageFilterEx(hwnd, dword_69D46C88, 1u, 0);
  }
  return dword_69D46C88;
}

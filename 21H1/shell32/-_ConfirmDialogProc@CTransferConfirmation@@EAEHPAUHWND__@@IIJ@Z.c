/*
 * XREFs of ?_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z @ 0x69BD3A80
 * Callers:
 *     <none>
 * Callees:
 *     _QueryCancelAutoPlayMsg@4 @ 0x69A66176 (_QueryCancelAutoPlayMsg@4.c)
 *     ?_OnCommand@CTransferConfirmation@@AAEHHHPAUHWND__@@@Z @ 0x69BD56D6 (-_OnCommand@CTransferConfirmation@@AAEHHHPAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 *     ?_OnNotify@CTransferConfirmation@@AAEHPBUtagNMHDR@@@Z @ 0x69BD5E62 (-_OnNotify@CTransferConfirmation@@AAEHPBUtagNMHDR@@@Z.c)
 *     ?_OnQueryCancelAutoplay@CTransferConfirmation@@AAEHPAUHWND__@@@Z @ 0x69BD5F58 (-_OnQueryCancelAutoplay@CTransferConfirmation@@AAEHPAUHWND__@@@Z.c)
 *     ?_OnTimer@CTransferConfirmation@@AAEHPAUHWND__@@I@Z @ 0x69BD6004 (-_OnTimer@CTransferConfirmation@@AAEHPAUHWND__@@I@Z.c)
 */

int __thiscall CTransferConfirmation::_ConfirmDialogProc(
        HWND this,
        HWND hwnd,
        unsigned int a3,
        unsigned int a4,
        struct tagNMHDR *a5)
{
  switch ( a3 )
  {
    case 0x4Eu:
      return CTransferConfirmation::_OnNotify((CTransferConfirmation *)(this - 1), a5);
    case 0x110u:
      return CTransferConfirmation::_OnInitDialog((CTransferConfirmation *)(this - 1), hwnd, a4, (int)a5);
    case 0x111u:
      return CTransferConfirmation::_OnCommand(
               (CTransferConfirmation *)(this - 1),
               HIWORD(a4),
               (unsigned __int16)a4,
               this);
    case 0x113u:
      return CTransferConfirmation::_OnTimer((CTransferConfirmation *)(this - 1), hwnd, (unsigned int)this);
  }
  if ( a3 == QueryCancelAutoPlayMsg(hwnd) )
    return CTransferConfirmation::_OnQueryCancelAutoplay((CTransferConfirmation *)(this - 1), hwnd);
  return 0;
}

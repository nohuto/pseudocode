/*
 * XREFs of ?_OnTimer@CTransferConfirmation@@AAEHPAUHWND__@@I@Z @ 0x69BD6004
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z @ 0x69BD3A80 (-_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CTransferConfirmation::_OnTimer(CTransferConfirmation *this, HWND hDlg, unsigned int a3)
{
  int v4; // ecx
  INT_PTR v6; // [esp-4h] [ebp-8h]

  v4 = *((_DWORD *)this + 17);
  if ( v4 && !(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16), v4) )
  {
    LODWORD(v6) = 4;
    *((_DWORD *)this + 21) = 2;
    EndDialog(hDlg, v6);
  }
  return 0;
}

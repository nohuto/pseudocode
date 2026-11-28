/*
 * XREFs of ?_OnQueryCancelAutoplay@CTransferConfirmation@@AAEHPAUHWND__@@@Z @ 0x69BD5F58
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z @ 0x69BD3A80 (-_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CTransferConfirmation::_OnQueryCancelAutoplay(CTransferConfirmation *this, HWND hWnd)
{
  int v3; // edx
  int v4; // eax
  INT_PTR v6; // [esp-4h] [ebp-8h]

  v3 = *((_DWORD *)this + 17);
  if ( v3 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 20))(*(_DWORD *)(*(_DWORD *)v3 + 20), v3);
    if ( !v4 )
    {
      SetWindowLongW(hWnd, 0, 1);
      LODWORD(v6) = 4;
      *((_DWORD *)this + 21) = 2;
      EndDialog(hWnd, v6);
      return 1;
    }
    if ( v4 == 1 )
    {
      SetWindowLongW(hWnd, 0, 1);
      return 1;
    }
  }
  return 0;
}

/*
 * XREFs of ?_OnSwitch@CTransferConfirmation@@AAEXXZ @ 0x69BD5FBA
 * Callers:
 *     ?_OnCommand@CTransferConfirmation@@AAEHHHPAUHWND__@@@Z @ 0x69BD56D6 (-_OnCommand@CTransferConfirmation@@AAEHHHPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTransferConfirmation::_OnSwitch(CTransferConfirmation *this)
{
  int v1; // ecx
  HWND hWnd; // [esp+0h] [ebp-8h] BYREF

  v1 = *((_DWORD *)this + 62);
  if ( v1 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v1 + 24))(*(_DWORD *)(*(_DWORD *)v1 + 24), v1, &hWnd) >= 0 )
      SetForegroundWindow(hWnd);
  }
}

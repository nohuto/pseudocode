/*
 * XREFs of ?_TryClose@CTransferConfirmation@@AAEXXZ @ 0x69BD688D
 * Callers:
 *     ?_OnCommand@CTransferConfirmation@@AAEHHHPAUHWND__@@@Z @ 0x69BD56D6 (-_OnCommand@CTransferConfirmation@@AAEHHHPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CTransferConfirmation::_TryClose(CTransferConfirmation *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 62);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 28))(*(_DWORD *)(*(_DWORD *)v1 + 28), v1);
}

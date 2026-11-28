/*
 * XREFs of ?_OnDelayedColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x6992BAE1
 * Callers:
 *     ?_OnColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x6992B59B (-_OnColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 */

int __thiscall CDefView::_OnDelayedColumnsChanged(int this, char a2)
{
  int result; // eax
  UINT_PTR v4; // [esp-4h] [ebp-8h]

  if ( (a2 & 7) != 0 )
  {
    LODWORD(v4) = 6;
    KillTimer(*(HWND *)(this + 356), v4);
    *(_DWORD *)(this + 504) = 1;
    result = CDefView::_FireEvent((CDefView *)this, 212, 0);
  }
  *(_DWORD *)(this + 856) = 0;
  return result;
}

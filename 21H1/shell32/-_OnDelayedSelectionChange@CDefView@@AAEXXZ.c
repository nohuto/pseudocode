/*
 * XREFs of ?_OnDelayedSelectionChange@CDefView@@AAEXXZ @ 0x698F7390
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AAEXXZ @ 0x6996C456 (-_OnSelectionOrFocusChanged@CDefView@@AAEXXZ.c)
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AAEJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x69A4E265 (-_InvokeContextMenu@CDefView@@AAEJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 * Callees:
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 */

void __thiscall CDefView::_OnDelayedSelectionChange(HWND *this)
{
  HWND v2; // eax
  UINT_PTR v3; // [esp-4h] [ebp-8h]

  if ( ((unsigned int)this[113] & 0x10000) != 0 )
  {
    LODWORD(v3) = 2;
    KillTimer(this[89], v3);
    v2 = this[131];
    if ( ((unsigned __int8)v2 & 2) != 0 )
    {
      CDefView::_FireEvent((CDefView *)this, 200, 0);
      v2 = this[131];
    }
    if ( ((unsigned __int8)v2 & 1) != 0 )
    {
      CDefView::_FireEvent((CDefView *)this, 208, 0);
      v2 = this[131];
    }
    this[113] = (HWND)((unsigned int)this[113] & 0xFFFEFFFF);
    if ( ((unsigned __int8)v2 & 2) != 0 )
      TrackOperation(this, L"SelectionChanged", 1, 1);
  }
}

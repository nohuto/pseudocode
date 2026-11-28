/*
 * XREFs of ?_ShowDropDown@CAutoComplete@@IAEXXZ @ 0x69BA29DE
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?Show@CAutoComplete@@UAGJH@Z @ 0x69BA11A0 (-Show@CAutoComplete@@UAGJH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 * Callees:
 *     ?_IsComboboxDropped@CAutoComplete@@IAEHXZ @ 0x69BA1FFB (-_IsComboboxDropped@CAutoComplete@@IAEHXZ.c)
 *     ?_SubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x69BA2C83 (-_SubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z.c)
 */

void __thiscall CAutoComplete::_ShowDropDown(CAutoComplete *this)
{
  HWND Parent; // edi
  HWND Focus; // ebx

  if ( !*((_DWORD *)this + 293) || CAutoComplete::_IsComboboxDropped(this) || (*((_BYTE *)this + 1156) & 0x40) != 0 )
    return;
  if ( !IsWindowVisible(*((HWND *)this + 271)) )
  {
    Parent = GetParent(*((HWND *)this + 271));
    Focus = GetFocus();
    if ( !Parent || !IsWindowVisible(Parent) || Parent == Focus || IsChild(Focus, Parent) || IsChild(Parent, Focus) )
      goto LABEL_6;
LABEL_18:
    CAutoComplete::_HideDropDown(this);
    return;
  }
  if ( *((HWND *)this + 271) != GetFocus() )
    goto LABEL_18;
LABEL_6:
  if ( !IsWindowVisible(*((HWND *)this + 293)) )
  {
    if ( CAutoComplete::s_hwndDropDown )
      ShowWindow(CAutoComplete::s_hwndDropDown, 0);
    CAutoComplete::s_hwndDropDown = (HWND)*((_DWORD *)this + 293);
    AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    if ( CAutoComplete::s_hhookMouse )
      UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
    CAutoComplete::s_hhookMouse = SetWindowsHookExW(7, CAutoComplete::s_MouseHook, g_hinst, 0);
    ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    CAutoComplete::_SubClassParent((SUBCLASSPROC)this, *((HWND *)this + 271));
  }
  CAutoComplete::_PositionDropDown((HWND *)this);
}

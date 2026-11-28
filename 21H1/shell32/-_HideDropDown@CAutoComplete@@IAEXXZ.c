/*
 * XREFs of ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392 (-_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?Enable@CAutoComplete@@UAGJH@Z @ 0x69BA0DC0 (-Enable@CAutoComplete@@UAGJH@Z.c)
 *     ?Show@CAutoComplete@@UAGJH@Z @ 0x69BA11A0 (-Show@CAutoComplete@@UAGJH@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IAEHPAUtagNMHDR@@@Z @ 0x69BA1C7D (-_DropDownNotify@CAutoComplete@@IAEHPAUtagNMHDR@@@Z.c)
 *     ?_OnChar@CAutoComplete@@IAEJIJ@Z @ 0x69BA2032 (-_OnChar@CAutoComplete@@IAEJIJ@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z @ 0x69BA20E3 (-_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z.c)
 *     ?_PositionDropDown@CAutoComplete@@IAEXXZ @ 0x69BA2390 (-_PositionDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IAEXXZ @ 0x69BA29DE (-_ShowDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x69BA3350 (-s_ParentWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SyncMSAAFocusWithWin32@0 @ 0x69CB2582 (_SyncMSAAFocusWithWin32@0.c)
 */

void __thiscall CAutoComplete::_HideDropDown(CAutoComplete *this)
{
  HWND v2; // ecx
  int v3; // eax
  int v4; // [esp-8h] [ebp-20h]
  tagRECT Rect; // [esp+4h] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 293) )
  {
    if ( IsWindowVisible(*((HWND *)this + 293)) )
    {
      ShowWindow(*((HWND *)this + 293), 0);
      SyncMSAAFocusWithWin32();
    }
    GetWindowRect(*((HWND *)this + 271), &Rect);
    v2 = (HWND)*((_DWORD *)this + 293);
    if ( (*((_BYTE *)this + 1156) & 4) != 0 )
    {
      SetWindowPos(v2, 0, Rect.left, Rect.bottom, *((_DWORD *)this + 297), *((_DWORD *)this + 298), 0x10u);
    }
    else
    {
      v3 = Rect.right - Rect.left;
      v4 = *((_DWORD *)this + 308);
      *((_DWORD *)this + 297) = Rect.right - Rect.left;
      SetWindowPos(v2, 0, Rect.left, Rect.bottom, v3, v4, 0x10u);
    }
  }
}

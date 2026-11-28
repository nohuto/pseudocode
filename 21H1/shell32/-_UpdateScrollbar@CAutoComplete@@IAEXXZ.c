/*
 * XREFs of ?_UpdateScrollbar@CAutoComplete@@IAEXXZ @ 0x698BF1BD
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392 (-_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IAEXXZ @ 0x698C0552 (-_OnListViewCreate@CAutoComplete@@IAEXXZ.c)
 *     ?_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z @ 0x69BA20E3 (-_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 * Callees:
 *     ?_UpdateGrip@CAutoComplete@@IAEXXZ @ 0x698BD1D9 (-_UpdateGrip@CAutoComplete@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAutoComplete::_UpdateScrollbar(CAutoComplete *this)
{
  HWND v2; // eax
  BOOL v3; // ebx
  BOOL v4; // edi
  tagSCROLLINFO v5; // [esp+4h] [ebp-20h] BYREF

  v2 = (HWND)*((_DWORD *)this + 295);
  if ( v2 )
  {
    v5.cbSize = 28;
    v5.fMask = 23;
    v3 = IsWindowVisible(v2);
    if ( GetScrollInfo(*((HWND *)this + 294), 1, &v5) )
    {
      SetScrollInfo(*((HWND *)this + 295), 2, &v5, 1);
      v4 = v5.nMax != v5.nMin && v5.nMax - v5.nMin != v5.nPage - 1;
      ShowScrollBar(*((HWND *)this + 295), 2, v4);
      if ( v4 != v3 )
        CAutoComplete::_UpdateGrip((HWND *)this);
      InvalidateRect(*((HWND *)this + 294), 0, 1);
    }
  }
}

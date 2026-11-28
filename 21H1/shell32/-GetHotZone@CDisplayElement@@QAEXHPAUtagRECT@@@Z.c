/*
 * XREFs of ?GetHotZone@CDisplayElement@@QAEXHPAUtagRECT@@@Z @ 0x69BF3567
 * Callers:
 *     ?OnInput@CMetadataElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEA0F0 (-OnInput@CMetadataElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDisplayElement::GetHotZone(CDisplayElement *this, int a2, struct tagRECT *a3)
{
  struct HGADGET__ *DisplayNode; // eax
  HWND hWnd; // [esp+8h] [ebp-18h] BYREF
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  GetGadgetRect(DisplayNode, a3, 4);
  if ( *((_DWORD *)this + 36) )
  {
    if ( DUI_GetElementRootHWND((int)this, (int *)&hWnd) >= 0 )
    {
      GetClientRect(hWnd, &Rect);
      (*(void (__thiscall **)(_DWORD, _DWORD, HWND, struct tagRECT *, tagRECT *, int))(**((_DWORD **)this + 36) + 40))(
        *(_DWORD *)(**((_DWORD **)this + 36) + 40),
        *((_DWORD *)this + 36),
        hWnd,
        a3,
        &Rect,
        2);
    }
  }
}

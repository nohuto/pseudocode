/*
 * XREFs of ?_DoPopupMenu@CInfoBar@@AAEJXZ @ 0x69BF2C9A
 * Callers:
 *     ?OnEvent@CInfoBar@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF29E0 (-OnEvent@CInfoBar@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x69CB284A (-DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z.c)
 */

int __thiscall CInfoBar::_DoPopupMenu(CInfoBar *this)
{
  int ElementRootHWND; // edi
  UINT v3; // esi
  BOOL v4; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, HWND, BOOL); // ecx
  struct DirectUI::Element *v7; // [esp+0h] [ebp-38h]
  struct tagRECT *v8; // [esp+4h] [ebp-34h]
  HWND hwnd; // [esp+Ch] [ebp-2Ch] BYREF
  int x; // [esp+10h] [ebp-28h]
  int y; // [esp+14h] [ebp-24h]
  HMENU hMenu; // [esp+18h] [ebp-20h] BYREF
  RECT rc; // [esp+1Ch] [ebp-1Ch] BYREF
  tagPOINT Point; // [esp+2Ch] [ebp-Ch] BYREF

  ElementRootHWND = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, HMENU *))(**((_DWORD **)this + 37) + 20))(
         *(_DWORD *)(**((_DWORD **)this + 37) + 20),
         *((_DWORD *)this + 37),
         &hMenu) >= 0 )
  {
    ElementRootHWND = DUI_GetElementRootHWND((int)this, (int *)&hwnd);
    if ( ElementRootHWND >= 0 )
    {
      ElementRootHWND = DUI_GetElementScreenBounds(v7, v8);
      if ( ElementRootHWND >= 0 )
      {
        x = rc.left;
        y = rc.top;
        if ( GetCursorPos(&Point) && PtInRect(&rc, Point) )
        {
          x = Point.x;
          y = Point.y;
        }
        v3 = 386;
        if ( IsBiDiLocalizedSystemEx(0x182u) )
          v3 = 33154;
        v4 = TrackPopupMenuEx(hMenu, v3, x, y, hwnd, 0);
        if ( v4 )
        {
          v5 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, BOOL))(**((_DWORD **)this + 37) + 24);
          ElementRootHWND = v5(v5, *((_DWORD *)this + 37), hwnd, v4);
        }
      }
    }
    DestroyMenu(hMenu);
  }
  return ElementRootHWND;
}

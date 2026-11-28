/*
 * XREFs of ?OnWinEvent@CToolbarMenu@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x69CE8410
 * Callers:
 *     <none>
 * Callees:
 *     ?OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DF1A0 (-OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?_CancelMenu@CToolbarMenu@@IAEXXZ @ 0x69CE8521 (-_CancelMenu@CToolbarMenu@@IAEXXZ.c)
 */

int __stdcall CToolbarMenu::OnWinEvent(CToolbarMenu *this, HWND a2, UINT a3, WPARAM wParam, int *a5)
{
  HWND v5; // esi
  HWND Parent; // eax
  int result; // eax
  int v8; // eax
  HWND v9; // eax
  LPARAM v10; // [esp+0h] [ebp-Ch]

  if ( a3 != 78 )
  {
    if ( a3 == 273 )
    {
      v5 = (HWND)*((_DWORD *)this + 22);
      Parent = GetParent(v5);
      PostMessageW(Parent, 0x111u, __PAIR64__((unsigned int)v5, wParam), v10);
      CToolbarMenu::_CancelMenu(this);
      return 0;
    }
    return CMenuToolbarBase::OnWinEvent((HWND *)this, a2, a3, wParam, a5);
  }
  if ( *(_DWORD *)(HIDWORD(wParam) + 8) != -710 )
    return CMenuToolbarBase::OnWinEvent((HWND *)this, a2, a3, wParam, a5);
  v8 = *((_DWORD *)this + 22);
  *((_DWORD *)this + 23) |= 1u;
  *(_DWORD *)HIDWORD(wParam) = v8;
  MapWindowPoints(*((HWND *)this + 2), *((HWND *)this + 22), (LPPOINT)(HIDWORD(wParam) + 44), 2u);
  v9 = GetParent(*((HWND *)this + 22));
  *a5 = SendMessageW(v9, 0x4Eu, wParam, v10);
  CToolbarMenu::_CancelMenu(this);
  result = 0;
  *((_DWORD *)this + 23) &= ~1u;
  return result;
}

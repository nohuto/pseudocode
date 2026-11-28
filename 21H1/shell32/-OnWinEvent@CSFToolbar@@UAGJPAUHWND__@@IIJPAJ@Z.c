/*
 * XREFs of ?OnWinEvent@CSFToolbar@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x69CD7C40
 * Callers:
 *     ?OnWinEvent@CMenuSFToolbar@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x69CE3530 (-OnWinEvent@CMenuSFToolbar@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSFToolbar::OnWinEvent(HWND *this, HWND a2, unsigned int a3, WPARAM wParam, int *a5)
{
  int v5; // eax
  LPARAM v7; // [esp+0h] [ebp-Ch]

  *a5 = 0;
  (*((void (__thiscall **)(_DWORD, HWND *))*this + 1))(*((_DWORD *)*this + 1), this);
  switch ( a3 )
  {
    case 0x15u:
      SendMessageW(this[41], 0x15u, wParam, v7);
      InvalidateRect(this[41], 0, 1);
      break;
    case 0x4Eu:
      v5 = (*((int (__thiscall **)(HWND *, _DWORD))*this + 25))(this, HIDWORD(wParam));
      goto LABEL_8;
    case 0x7Bu:
      v5 = (*((int (__thiscall **)(HWND *, _DWORD, _DWORD))*this + 35))(this, wParam, HIDWORD(wParam));
      goto LABEL_8;
    case 0x111u:
      v5 = (*((int (__thiscall **)(HWND *, _DWORD, _DWORD))*this + 26))(this, wParam, HIDWORD(wParam));
LABEL_8:
      *a5 = v5;
      break;
    case 0x311u:
      InvalidateRect(this[41], 0, 0);
      SendMessageW(this[41], 0x311u, wParam, v7);
      break;
  }
  (*((void (__thiscall **)(_DWORD, HWND *))*this + 2))(*((_DWORD *)*this + 2), this);
  return 0;
}

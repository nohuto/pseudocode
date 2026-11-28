/*
 * XREFs of ?OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DF1A0
 * Callers:
 *     ?OnWinEvent@CMenuStaticToolbar@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DF150 (-OnWinEvent@CMenuStaticToolbar@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?OnWinEvent@CMenuSFToolbar@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x69CE3530 (-OnWinEvent@CMenuSFToolbar@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?OnWinEvent@CToolbarMenu@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x69CE8410 (-OnWinEvent@CToolbarMenu@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMenuStaticToolbar@@UAGKXZ @ 0x698DF220 (-Release@CMenuStaticToolbar@@UAGKXZ.c)
 *     ?_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x698DF240 (-_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?AddRef@CToolbarMenu@@UAGKXZ @ 0x698DF2C0 (-AddRef@CToolbarMenu@@UAGKXZ.c)
 *     ?SHIsExplorerIniChange@@YGKIJ@Z @ 0x69CDB819 (-SHIsExplorerIniChange@@YGKIJ@Z.c)
 */

int __stdcall CMenuToolbarBase::OnWinEvent(HWND *this, HWND a2, UINT Msg, WPARAM wParam, int *a5)
{
  int v5; // esi
  unsigned int (__stdcall *v6)(CToolbarMenu *__hidden); // ebx
  int (__thiscall *v7)(CMenuStaticToolbar *__hidden, struct tagNMHDR *); // esi
  int v8; // eax
  unsigned int (__stdcall *v9)(CMenuStaticToolbar *__hidden); // ebx
  WPARAM v11; // [esp-8h] [ebp-14h]
  LPARAM v12; // [esp+0h] [ebp-Ch]
  LPARAM v13; // [esp+0h] [ebp-Ch]

  v5 = 1;
  v6 = (unsigned int (__stdcall *)(CToolbarMenu *__hidden))*((_DWORD *)*this + 1);
  if ( v6 == CToolbarMenu::AddRef )
    CToolbarMenu::AddRef((CToolbarMenu *)this);
  else
    ((void (__thiscall *)(_DWORD, HWND *))v6)(*((_DWORD *)*this + 1), this);
  switch ( Msg )
  {
    case 0x4Eu:
      v7 = (int (__thiscall *)(CMenuStaticToolbar *__hidden, struct tagNMHDR *))*((_DWORD *)*this + 39);
      if ( v7 == CMenuStaticToolbar::_OnNotify )
        v8 = CMenuStaticToolbar::_OnNotify((CMenuStaticToolbar *)this, (struct tagNMHDR *)HIDWORD(wParam));
      else
        v8 = v7((CMenuStaticToolbar *)this, (struct tagNMHDR *)HIDWORD(wParam));
      *a5 = v8;
      goto LABEL_7;
    case 0x15u:
      goto LABEL_20;
    case 0x1Au:
      if ( SHIsExplorerIniChange(v12, SHIDWORD(v12)) != -1 && (_DWORD)wParam != 42 )
        break;
      (*((void (__thiscall **)(HWND *, int, int))*this + 9))(this, -1, 1);
      (*((void (__thiscall **)(HWND *))*this + 16))(this);
LABEL_20:
      HIDWORD(v11) = GetSysColor(7);
      LODWORD(v11) = 0;
      SendMessageW(this[2], 0x458u, v11, v12);
      SendMessageW(this[2], Msg, wParam, v13);
      InvalidateRect(this[2], 0, 1);
      goto LABEL_7;
    case 0x311u:
      InvalidateRect(this[2], 0, 0);
      SendMessageW(this[2], 0x311u, wParam, v12);
LABEL_7:
      v5 = 0;
      break;
  }
  v9 = (unsigned int (__stdcall *)(CMenuStaticToolbar *__hidden))*((_DWORD *)*this + 2);
  if ( v9 == CMenuStaticToolbar::Release )
    CMenuStaticToolbar::Release((CMenuStaticToolbar *)this);
  else
    ((void (__thiscall *)(_DWORD, HWND *))v9)(*((_DWORD *)*this + 2), this);
  return v5;
}

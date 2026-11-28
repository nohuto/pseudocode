/*
 * XREFs of ?CreateToolbar@CMenuToolbarBase@@UAEJPAUHWND__@@@Z @ 0x698D0640
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UAEJPAUHWND__@@@Z @ 0x698D0A40 (-CreateToolbar@CMenuStaticToolbar@@UAEJPAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UAEJPAUHWND__@@@Z @ 0x69CE23E0 (-CreateToolbar@CMenuSFToolbar@@UAEJPAUHWND__@@@Z.c)
 *     ?CreateToolbar@CToolbarMenu@@MAEJPAUHWND__@@@Z @ 0x69CE81D0 (-CreateToolbar@CToolbarMenu@@MAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitParentsTheme@CMenuToolbarBase@@IAEXXZ @ 0x698D080D (-_InitParentsTheme@CMenuToolbarBase@@IAEXXZ.c)
 *     ?_RefreshTheme@CMenuToolbarBase@@IAEXXZ @ 0x698D0847 (-_RefreshTheme@CMenuToolbarBase@@IAEXXZ.c)
 */

int __thiscall CMenuToolbarBase::CreateToolbar(CMenuToolbarBase *this, HWND a2)
{
  int v3; // esi
  LRESULT v4; // rax
  int v6; // eax
  WPARAM v7; // [esp-8h] [ebp-14h]
  WPARAM v8; // [esp-8h] [ebp-14h]
  WPARAM v9; // [esp-8h] [ebp-14h]
  LPARAM v10; // [esp+0h] [ebp-Ch]
  LPARAM v11; // [esp+0h] [ebp-Ch]
  LPARAM v12; // [esp+0h] [ebp-Ch]
  LPARAM v13; // [esp+0h] [ebp-Ch]

  v3 = 0x8000;
  if ( (*((_BYTE *)this + 84) & 2) != 0 )
  {
    v3 = 0x2000;
    v6 = ~(unsigned __int8)BYTE2(*((_DWORD *)this + 21)) & 4;
    if ( (*((_DWORD *)this + 21) & 0x200) != 0 )
      v6 |= 2u;
    HIDWORD(v9) = v6;
    LODWORD(v9) = 6;
    SendMessageW(*((HWND *)this + 2), 0x454u, v9, v10);
    SendMessageW(*((HWND *)this + 2), 0x460u, 8uLL, v13);
  }
  SendMessageW(*((HWND *)this + 2), 0x454u, 0x8000000080uLL, v10);
  SHSetWindowBits(*((_DWORD *)this + 2), -16, 40960, v3);
  HIDWORD(v7) = GetSysColor(7);
  LODWORD(v7) = 0;
  v4 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x458u, v7, v11);
  (*(void (__fastcall **)(CMenuToolbarBase *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 36))(
    this,
    HIDWORD(v4),
    *(_DWORD *)(*((_DWORD *)this + 5) + 172),
    0);
  CMenuToolbarBase::_InitParentsTheme(this);
  (*(void (__thiscall **)(CMenuToolbarBase *))(*(_DWORD *)this + 180))(this);
  if ( *((_DWORD *)this + 3) )
  {
    HIDWORD(v8) = *((_DWORD *)this + 3);
    LODWORD(v8) = 0;
    SendMessageW(*((HWND *)this + 2), 0x200Bu, v8, v12);
    CMenuToolbarBase::_RefreshTheme(this);
  }
  return 0;
}

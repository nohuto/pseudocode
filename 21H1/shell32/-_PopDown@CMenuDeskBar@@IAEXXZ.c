/*
 * XREFs of ?_PopDown@CMenuDeskBar@@IAEXXZ @ 0x69CD252B
 * Callers:
 *     ?OnSelect@CMenuDeskBar@@UAGJK@Z @ 0x69CD1760 (-OnSelect@CMenuDeskBar@@UAGJK@Z.c)
 *     ?SetSite@CMenuDeskBar@@UAGJPAUIUnknown@@@Z @ 0x69CD1BF0 (-SetSite@CMenuDeskBar@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CMenuDeskBar::_PopDown(CMenuDeskBar *this)
{
  int v2; // ecx
  int v3; // ecx

  v2 = *((_DWORD *)this + 26);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v2 + 36))(*(_DWORD *)(*(_DWORD *)v2 + 36), v2, 2);
  SetWindowPos(*((HWND *)this + 6), 0, 0, 0, 0, 0, 0x96u);
  (*(void (__thiscall **)(_DWORD, CMenuDeskBar *, _DWORD))(*(_DWORD *)this + 28))(
    *(_DWORD *)(*(_DWORD *)this + 28),
    this,
    0);
  v3 = *((_DWORD *)this + 25);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int, char *, _DWORD))(*(_DWORD *)v3 + 40))(
      *(_DWORD *)(*(_DWORD *)v3 + 40),
      v3,
      (char *)this + 76,
      0);
  (*(void (__thiscall **)(_DWORD, char *, _DWORD, _DWORD))(*((_DWORD *)this + 4) + 12))(
    *(_DWORD *)(*((_DWORD *)this + 4) + 12),
    (char *)this + 16,
    0,
    0);
  *((_DWORD *)this + 35) &= ~1u;
}

/*
 * XREFs of ?_UpdateIconSize@CSFToolbar@@MAEHIH@Z @ 0x69CDB120
 * Callers:
 *     ?_UpdateIconSize@CISFBand@@MAEHIH@Z @ 0x69CD0900 (-_UpdateIconSize@CISFBand@@MAEHIH@Z.c)
 *     ?v_UpdateIconSize@CMenuSFToolbar@@UAEHIH@Z @ 0x69CE7040 (-v_UpdateIconSize@CMenuSFToolbar@@UAEHIH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     ?_UpdateButtons@CSFToolbar@@IAEXXZ @ 0x69CDB03D (-_UpdateButtons@CSFToolbar@@IAEXXZ.c)
 */

BOOL __thiscall CSFToolbar::_UpdateIconSize(CSFToolbar *this, unsigned int a2, int a3)
{
  LPARAM v3; // rdi
  BOOL v4; // ebx
  bool v5; // zf
  int v6; // eax
  WPARAM v8; // [esp-8h] [ebp-14h]
  LPARAM v9; // [esp+0h] [ebp-Ch]

  LODWORD(v3) = this;
  v4 = ((*((_DWORD *)this + 62) >> 27) & 3) != a2;
  v5 = *((_DWORD *)this + 41) == 0;
  *((_DWORD *)this + 62) ^= (*((_DWORD *)this + 62) ^ (a2 << 27)) & 0x18000000;
  if ( !v5 )
  {
    HIDWORD(v3) = (char *)this + 216;
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 54);
    v6 = *(_DWORD *)(v3 + 248);
    if ( (v6 & 0x2000) == 0 )
      SHGetImageList(
        (v6 & 0x18000000) != 0x10000000 ? 3 : 0,
        &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
        (void **)(v3 + 216));
    HIDWORD(v8) = *(_DWORD *)HIDWORD(v3);
    LODWORD(v8) = 0;
    SendMessageW(*(HWND *)(v3 + 164), 0x430u, v8, v9);
    if ( a3 )
      CSFToolbar::_UpdateButtons((HWND *)v3, v3);
  }
  return v4;
}

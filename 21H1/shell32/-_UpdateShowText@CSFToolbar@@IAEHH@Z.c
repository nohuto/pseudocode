/*
 * XREFs of ?_UpdateShowText@CSFToolbar@@IAEHH@Z @ 0x69CDB1C0
 * Callers:
 *     ?GetBandInfo@CISFBand@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x69CCE130 (-GetBandInfo@CISFBand@@UAGJKKPAUDESKBANDINFO@@@Z.c)
 *     ?InvokeCommand@CSFToolbar@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CD77C0 (-InvokeCommand@CSFToolbar@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_UpdateButtons@CSFToolbar@@IAEXXZ @ 0x69CDB03D (-_UpdateButtons@CSFToolbar@@IAEXXZ.c)
 */

int __thiscall CSFToolbar::_UpdateShowText(CSFToolbar *this, int a2)
{
  int v2; // ebx
  HWND v3; // eax
  LPARAM v4; // rdi
  LPARAM v6; // [esp+0h] [ebp-Ch]

  LODWORD(v4) = this;
  v2 = *((_DWORD *)this + 62) & 1 ^ (a2 != 0);
  v3 = (HWND)*((_DWORD *)this + 41);
  HIDWORD(v4) = *((_DWORD *)this + 62) & 0xFFFFFFFE;
  *((_DWORD *)this + 62) = HIDWORD(v4) | (a2 != 0);
  if ( v3 )
  {
    SendMessageW(v3, 0x43Cu, (BYTE4(v4) & 1 | (a2 != 0)) == 0, v6);
    CSFToolbar::_UpdateButtons((HWND *)v4, v4);
  }
  return v2;
}

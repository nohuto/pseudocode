/*
 * XREFs of ?SetSite@CMenuBand@@UAGJPAUIUnknown@@@Z @ 0x698D0870
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetSite@CToolBand@@UAGJPAUIUnknown@@@Z @ 0x698D09E0 (-SetSite@CToolBand@@UAGJPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CMenuBand::SetSite(HWND *this, struct IUnknown *punkSite)
{
  IUnknown *v2; // eax
  HWND v3; // edi
  HWND v4; // edi
  _DWORD v6[2]; // [esp+Ch] [ebp-14h] BYREF
  int v7; // [esp+14h] [ebp-Ch]
  int v8; // [esp+18h] [ebp-8h]

  CToolBand::SetSite((CToolBand *)this, punkSite);
  v2 = (IUnknown *)this[40];
  if ( v2 && ((_BYTE)this[47] & 1) != 0 && ((unsigned int)this[42] & 0x10000) == 0 )
    IUnknown_SetSite(v2, punkSite);
  IUnknown_GetWindow(punkSite, this + 25);
  v6[0] = 0;
  v6[1] = 0;
  v7 = 0;
  v8 = 0;
  if ( (int)IUnknown_QueryServiceExec(punkSite, &SID_SMenuBandParent, &CLSID_MenuBand, 10, 0, 0, v6) >= 0 && !(_WORD)v7 )
    this[47] = (HWND)((unsigned int)this[47] | 0x2000000);
  if ( this[26] )
    IUnknown_QueryServiceExec(punkSite, &SID_SMenuPopup, &CGID_MENUDESKBAR, 5, this[26], 0, 0);
  v3 = this[28];
  if ( v3 )
    (*(void (__thiscall **)(HWND, HWND))(*(_DWORD *)v3 + 100))(v3, this[25]);
  v4 = this[29];
  if ( v4 )
    (*(void (__thiscall **)(HWND, HWND))(*(_DWORD *)v4 + 100))(v4, this[25]);
  return 0;
}

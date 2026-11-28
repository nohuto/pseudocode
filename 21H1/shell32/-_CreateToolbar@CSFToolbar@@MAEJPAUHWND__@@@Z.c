/*
 * XREFs of ?_CreateToolbar@CSFToolbar@@MAEJPAUHWND__@@@Z @ 0x69CD88D0
 * Callers:
 *     ?_CreateToolbar@CISFBand@@MAEJPAUHWND__@@@Z @ 0x69CCF850 (-_CreateToolbar@CISFBand@@MAEJPAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UAEJPAUHWND__@@@Z @ 0x69CE23E0 (-CreateToolbar@CMenuSFToolbar@@UAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IAEHPAUHWND__@@I@Z @ 0x698D180C (-_SubclassWindow@CNotifySubclassWndProc@@IAEHPAUHWND__@@I@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTopBrowserWindow@CSFToolbar@@IAEJPAPAUHWND__@@@Z @ 0x69CD9A60 (-_GetTopBrowserWindow@CSFToolbar@@IAEJPAPAUHWND__@@@Z.c)
 */

int __thiscall CSFToolbar::_CreateToolbar(CSFToolbar *this, HWND hWndNewParent)
{
  HWND v3; // eax
  HWND Window; // eax
  int result; // eax
  bool v6; // sf
  HWND v7; // ecx
  HWND v8; // eax
  int v9; // esi
  unsigned int v10; // ecx
  WPARAM v11; // [esp-8h] [ebp-30h]
  WPARAM v12; // [esp-8h] [ebp-30h]
  LPARAM v13; // [esp+0h] [ebp-28h]
  LPARAM v14; // [esp+0h] [ebp-28h]
  LPARAM v15; // [esp+0h] [ebp-28h]
  LPARAM v16; // [esp+0h] [ebp-28h]
  LPARAM v17; // [esp+0h] [ebp-28h]
  _DWORD pvParam[4]; // [esp+Ch] [ebp-1Ch] BYREF
  int v19; // [esp+1Ch] [ebp-Ch] BYREF
  int v20; // [esp+20h] [ebp-8h]

  if ( *((_DWORD *)this + 41) )
  {
    if ( *((_DWORD *)this + 40) && GetParent(*((HWND *)this + 40)) != hWndNewParent )
      SetParent(*((HWND *)this + 40), hWndNewParent);
  }
  else
  {
    v3 = (HWND)(*(int (__thiscall **)(CSFToolbar *, HWND))(*(_DWORD *)this + 32))(this, hWndNewParent);
    Window = SHFusionCreateWindowEx(
               0x80u,
               L"ToolbarWindow32",
               0,
               *((_DWORD *)this + 43) | 0x5600084C,
               0,
               0,
               0,
               0,
               v3,
               0,
               g_hinst,
               0);
    *((_DWORD *)this + 41) = Window;
    if ( !Window )
    {
      result = GetLastError();
      v6 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v6 = result < 0;
      }
      if ( !v6 )
        return -2147467259;
      return result;
    }
    v7 = (HWND)*((_DWORD *)this + 40);
    if ( v7 )
    {
      HIDWORD(v11) = Window;
      LODWORD(v11) = 0;
      SendMessageW(v7, 0x1401u, v11, v13);
      Window = (HWND)*((_DWORD *)this + 41);
    }
    SendMessageW(Window, 0x41Eu, 0x14uLL, v13);
    SendMessageW(*((HWND *)this + 41), 0x2005u, 1uLL, v14);
    v8 = (HWND)*((_DWORD *)this + 40);
    if ( v8 )
      SendMessageW(v8, 0x2005u, 1uLL, v15);
    SendMessageW(*((HWND *)this + 41), 0x2007u, 6uLL, v15);
    SendMessageW(*((HWND *)this + 41), 0x454u, 0x8000000080uLL, v16);
    SystemParametersInfoW(0x30u, 0x10u, pvParam, 0);
    v19 = pvParam[2] - pvParam[0];
    if ( *((_DWORD *)this + 40) )
    {
      v20 = 32000;
    }
    else
    {
      v9 = 2 * GetSystemMetrics(46);
      v20 = GetSystemMetrics(1) - v9;
    }
    HIDWORD(v12) = &v19;
    LODWORD(v12) = 0;
    SendMessageW(*((HWND *)this + 41), 0x45Du, v12, v17);
    if ( !CNotifySubclassWndProc::_SubclassWindow((SUBCLASSPROC)((char *)this + 132), *((HWND *)this + 41), v10) )
      *((_DWORD *)this + 62) &= ~0x40000u;
  }
  if ( CSFToolbar::_GetTopBrowserWindow(this, (HWND *)this + 60) < 0 )
    *((_DWORD *)this + 60) = GetParent(*((HWND *)this + 41));
  return 0;
}

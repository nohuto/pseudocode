/*
 * XREFs of ?_OnInitSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDD26
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDA58 (-_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetDialogSize@CBrowseForFolder@@AAEJPAUHWND__@@KK@Z @ 0x69ABE69B (-_SetDialogSize@CBrowseForFolder@@AAEJPAUHWND__@@KK@Z.c)
 */

int __thiscall CBrowseForFolder::_OnInitSize(CBrowseForFolder *this, HWND hwnd)
{
  int v2; // esi
  HMONITOR v3; // edx
  unsigned __int32 v4; // ecx
  unsigned int v5; // eax
  tagMONITORINFO mi; // [esp+14h] [ebp-30h] BYREF

  v2 = -2147467259;
  v3 = MonitorFromWindow(hwnd, 2u);
  if ( v3 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24u);
    GetMonitorInfoW(v3, &mi);
    v4 = (mi.rcWork.bottom - mi.rcWork.top) / 3;
    v5 = v4 * *((_DWORD *)this + 17) / *((_DWORD *)this + 16);
    if ( v5 > 0x4B0 )
      v5 = 1200;
    if ( v4 > 0x640 )
      v4 = 1600;
    if ( v5 < *((_DWORD *)this + 16) )
      v5 = *((_DWORD *)this + 16);
    if ( v4 < *((_DWORD *)this + 17) )
      v4 = *((_DWORD *)this + 17);
    return CBrowseForFolder::_SetDialogSize(this, hwnd, v5, v4);
  }
  return v2;
}

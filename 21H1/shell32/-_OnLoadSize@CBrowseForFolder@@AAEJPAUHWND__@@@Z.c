/*
 * XREFs of ?_OnLoadSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDDD2
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDA58 (-_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetDialogSize@CBrowseForFolder@@AAEJPAUHWND__@@KK@Z @ 0x69ABE69B (-_SetDialogSize@CBrowseForFolder@@AAEJPAUHWND__@@KK@Z.c)
 */

int __thiscall CBrowseForFolder::_OnLoadSize(CBrowseForFolder *this, HWND hwnd)
{
  int v3; // esi
  HMONITOR v4; // edx
  unsigned int v5; // ecx
  unsigned int v6; // edx
  tagMONITORINFO mi; // [esp+14h] [ebp-40h] BYREF
  DWORD v9; // [esp+3Ch] [ebp-18h] BYREF
  DWORD pcbData; // [esp+40h] [ebp-14h] BYREF
  unsigned int v11; // [esp+44h] [ebp-10h] BYREF
  unsigned int pvData; // [esp+48h] [ebp-Ch] BYREF

  pcbData = 4;
  v9 = 4;
  v3 = 1;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"Browse For Folder Width",
          0,
          &pvData,
          &pcbData)
    && !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"Browse For Folder Height",
          0,
          &v11,
          &v9) )
  {
    v4 = MonitorFromWindow(hwnd, 2u);
    if ( v4 )
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 0x24u);
      GetMonitorInfoW(v4, &mi);
      v5 = pvData;
      if ( pvData < mi.rcWork.right - mi.rcWork.left )
      {
        v6 = v11;
        if ( v11 < mi.rcWork.bottom - mi.rcWork.top )
        {
          if ( pvData < *((_DWORD *)this + 16) )
          {
            v5 = *((_DWORD *)this + 16);
            pvData = v5;
          }
          if ( v11 < *((_DWORD *)this + 17) )
          {
            v6 = *((_DWORD *)this + 17);
            v11 = v6;
          }
          return CBrowseForFolder::_SetDialogSize(this, hwnd, v5, v6);
        }
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return v3;
}

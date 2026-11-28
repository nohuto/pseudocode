/*
 * XREFs of ?IsRecycleBinIconEmpty@@YGJXZ @ 0x69ADFAD6
 * Callers:
 *     ?GetState@CEmptyRecycleBinState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69AF3660 (-GetState@CEmptyRecycleBinState@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall IsRecycleBinIconEmpty()
{
  int CLSIDKey; // esi
  HKEY hkey; // [esp+8h] [ebp-428h] BYREF
  DWORD pdwType; // [esp+Ch] [ebp-424h] BYREF
  DWORD pcbData; // [esp+10h] [ebp-420h] BYREF
  WCHAR String1[262]; // [esp+14h] [ebp-41Ch] BYREF
  WCHAR pvData[262]; // [esp+220h] [ebp-210h] BYREF

  hkey = 0;
  CLSIDKey = SHRegGetCLSIDKey(&CLSID_RecycleBin, L"DefaultIcon", 1, 0, 1, &hkey);
  if ( CLSIDKey >= 0 )
  {
    pcbData = 522;
    CLSIDKey = -2147467259;
    if ( !SHRegGetValueW(hkey, 0, 0, 268435462, &pdwType, pvData, &pcbData) )
    {
      pcbData = 522;
      if ( !SHRegGetValueW(hkey, 0, L"Empty", 268435462, &pdwType, String1, &pcbData) )
        CLSIDKey = lstrcmpiW(String1, pvData) != 0;
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return CLSIDKey;
}

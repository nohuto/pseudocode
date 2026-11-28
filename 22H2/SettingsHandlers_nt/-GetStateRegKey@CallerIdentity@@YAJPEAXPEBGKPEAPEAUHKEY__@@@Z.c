/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180220BE8
 * Callers:
 *     ?_LoadOrientationPreference@CImmersiveWindowFactory@@AEAAJXZ @ 0x1801BE20C (-_LoadOrientationPreference@CImmersiveWindowFactory@@AEAAJXZ.c)
 * Callees:
 *     ?CoAllocStringLen@@YAJPEBG_KPEAPEAG@Z @ 0x1801C3844 (-CoAllocStringLen@@YAJPEBG_KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetStateRegKey(CallerIdentity *this, HKEY a2, const unsigned __int16 *a3, HKEY *a4)
{
  int v6; // edi
  signed int LastError; // eax
  signed int v8; // eax
  LSTATUS v9; // eax
  LSTATUS Key; // eax
  HKEY v11; // rcx
  HKEY v12; // rcx
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-10h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp+38h] BYREF
  unsigned __int64 v16; // [rsp+A0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  phkResult = a2;
  lpSubKey[1] = (LPCWSTR)-2LL;
  *a4 = 0LL;
  LODWORD(v16) = 0;
  if ( (unsigned int)GetSystemAppDataKey(this, 0LL, 0LL, &v16) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    LastError = GetLastError();
    v6 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v6 = LastError;
    if ( v6 >= 0 )
      v6 = -2147467259;
    if ( v6 == -2147024774 && (_DWORD)v16 )
    {
      lpSubKey[0] = 0LL;
      CoTaskMemFree(0LL);
      v6 = CoAllocStringLen(0LL, (unsigned int)v16, (unsigned __int16 **)lpSubKey);
      if ( v6 >= 0 )
      {
        hKey = 0LL;
        if ( (unsigned int)GetSystemAppDataKey(this, &hKey, lpSubKey[0], &v16) )
        {
          phkResult = 0LL;
          v9 = RegOpenKeyExW(hKey, lpSubKey[0], 0, 0x2001Fu, &phkResult);
          v6 = (unsigned __int16)v9 | 0x80070000;
          if ( v9 <= 0 )
            v6 = v9;
          if ( v6 >= 0 )
          {
            Key = RegCreateKeyExW(phkResult, L"SplashScreen", 0, 0LL, 0, 0x20019u, 0LL, a4, 0LL);
            v6 = (unsigned __int16)Key | 0x80070000;
            if ( Key <= 0 )
              v6 = Key;
          }
          v11 = phkResult;
          phkResult = 0LL;
          if ( v11 )
            RegCloseKey(v11);
        }
        else
        {
          v8 = GetLastError();
          v6 = (unsigned __int16)v8 | 0x80070000;
          if ( v8 <= 0 )
            v6 = v8;
          if ( v6 >= 0 )
            v6 = -2147467259;
        }
        v12 = hKey;
        hKey = 0LL;
        if ( v12 )
          RegCloseKey(v12);
      }
      CoTaskMemFree((LPVOID)lpSubKey[0]);
    }
  }
  return (unsigned int)v6;
}

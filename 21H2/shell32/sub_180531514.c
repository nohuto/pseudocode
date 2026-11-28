/*
 * XREFs of sub_180531514 @ 0x180531514
 * Callers:
 *     sub_1800DA560 @ 0x1800DA560 (sub_1800DA560.c)
 * Callees:
 *     <none>
 */

__int64 sub_180531514()
{
  int v0; // edi
  unsigned int v1; // ebx
  int Data; // [rsp+50h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+58h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+30h] BYREF

  v0 = dword_180707470;
  v1 = 0;
  if ( !dword_180707470 )
  {
    v0 = 2;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, 0x20019u, &hKey) )
    {
      Data = 0;
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"SystemSetupInProgress", 0LL, 0LL, (LPBYTE)&Data, &cbData) )
      {
        if ( Data )
        {
          cbData = 4;
          if ( RegQueryValueExW(hKey, L"OOBEInProgress", 0LL, 0LL, (LPBYTE)&Data, &cbData) || !Data )
            v0 = 1;
        }
      }
      RegCloseKey(hKey);
    }
    dword_180707470 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}

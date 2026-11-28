/*
 * XREFs of sub_18029B5D0 @ 0x18029B5D0
 * Callers:
 *     sub_18029CD68 @ 0x18029CD68 (sub_18029CD68.c)
 *     sub_1804480EC @ 0x1804480EC (sub_1804480EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18029B5D0()
{
  unsigned int v0; // ebx
  int v1; // eax
  HKEY hkey; // [rsp+40h] [rbp-238h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-230h] BYREF
  _BYTE pvData[528]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  if ( !(unsigned int)SHCORE_190(&unk_180625640) )
  {
    v1 = dword_180705E58;
    if ( !dword_180705E58 )
    {
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows Search", 0, 1u, &hkey) )
      {
        v1 = 1;
        dword_180705E58 = 1;
      }
      else
      {
        pcbData = 520;
        dword_180705E58 = (SHRegGetValueW(hkey, 0LL, L"CurrentVersion", 0xFFFF, 0LL, pvData, &pcbData) != 0) + 1;
        RegCloseKey(hkey);
        v1 = dword_180705E58;
      }
    }
    LOBYTE(v0) = v1 == 1;
  }
  return v0;
}

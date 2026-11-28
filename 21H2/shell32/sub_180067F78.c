/*
 * XREFs of sub_180067F78 @ 0x180067F78
 * Callers:
 *     sub_1800B9130 @ 0x1800B9130 (sub_1800B9130.c)
 * Callees:
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18029FDFC @ 0x18029FDFC (sub_18029FDFC.c)
 */

LSTATUS __fastcall sub_180067F78(__int64 a1)
{
  LSTATUS result; // eax
  __int64 v2; // rcx
  __int64 v3; // r9
  unsigned int i; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD lpcbData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-B4h] BYREF
  WCHAR ValueName[16]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Data[64]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR szCmdName[264]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR Buffer[264]; // [rsp+318h] [rbp+210h] BYREF

  if ( (qword_180705B40 & 0x40000000) != 0 )
    sub_180085790(a1, &unk_180649E50);
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 1u, &hKey) )
  {
    GetTempPathW(0x104u, Buffer);
    v3 = 1LL;
    for ( i = 1; ; v3 = i )
    {
      sub_180093F10(ValueName, 16LL, L"Path%d", v3);
      lpcbData = 520;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)szCmdName, &lpcbData) )
        break;
      sub_180093F10(ValueName, 16LL, L"Section%d", i);
      cbData = 128;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)Data, &cbData) )
        break;
      if ( (qword_180705B40 & 0x40000000) != 0 )
      {
        v5 = sub_18029FDFC(szCmdName);
        sub_180051D3C(v6, (__int64)&unk_18064A230, v5);
      }
      RunSetupCommandW(0LL, szCmdName, Data, Buffer, 0LL, 0LL, 5u, 0LL);
      if ( (qword_180705B40 & 0x40000000) != 0 )
      {
        v7 = sub_18029FDFC(szCmdName);
        sub_180051D3C(v8, (__int64)&unk_18064C250, v7);
      }
      ++i;
    }
    RegCloseKey(hKey);
  }
  result = RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 0);
  if ( (qword_180705B40 & 0x40000000) != 0 )
    return sub_180085790(v2, &unk_18064AAC0);
  return result;
}

/*
 * XREFs of sub_1800D9DF0 @ 0x1800D9DF0
 * Callers:
 *     sub_1800D9BA0 @ 0x1800D9BA0 (sub_1800D9BA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1800D9DF0(int a1)
{
  LSTATUS result; // eax
  const WCHAR *v3; // rbx
  const WCHAR *v4; // r14
  const WCHAR *v5; // rsi
  const WCHAR *v6; // r15
  __int64 v7; // rax
  HKEY hkey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B8h] BYREF
  BYTE pvData[4]; // [rsp+54h] [rbp-B4h] BYREF
  BYTE Data[2]; // [rsp+58h] [rbp-B0h] BYREF

  result = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
             0,
             3u,
             &hkey);
  if ( !result )
  {
    v3 = L"DriveIndex";
    *(_WORD *)Data = 0;
    pcbData = 520;
    v4 = L"RemoteSessionDisable-DriveIndex";
    if ( !a1 )
    {
      v3 = L"RemoteSessionDisable-DriveIndex";
      v4 = L"DriveIndex";
    }
    v5 = L"RemoteSessionDisable-CD Recorder Drive";
    v6 = L"CD Recorder Drive";
    if ( !a1 )
      v6 = L"RemoteSessionDisable-CD Recorder Drive";
    if ( !RegGetValueW(hkey, 0LL, v6, 2u, 0LL, Data, &pcbData) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&Data[2 * v7] );
      if ( !a1 )
        v5 = L"CD Recorder Drive";
      RegSetValueExW(hkey, v5, 0, 1u, Data, 2 * v7 + 2);
      RegDeleteValueW(hkey, v6);
    }
    pcbData = 4;
    if ( !RegGetValueW(hkey, 0LL, v3, 0x10u, 0LL, pvData, &pcbData) )
    {
      RegSetValueExW(hkey, v4, 0, 4u, pvData, 4u);
      RegDeleteValueW(hkey, v3);
    }
    return RegCloseKey(hkey);
  }
  return result;
}

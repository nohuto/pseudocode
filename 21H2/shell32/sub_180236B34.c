/*
 * XREFs of sub_180236B34 @ 0x180236B34
 * Callers:
 *     SHGetUnreadMailCountW @ 0x18023F4D0 (SHGetUnreadMailCountW.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180236B34(HKEY hkey, _DWORD *a2, _QWORD *a3, _WORD *a4, int a5)
{
  unsigned int v9; // ebx
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type; // [rsp+34h] [rbp-CCh] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-C8h] BYREF
  BYTE lpData[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pvData[1024]; // [rsp+50h] [rbp-B0h] BYREF

  cbData = 4;
  v9 = RegQueryValueExW(hkey, L"MessageCount", 0LL, &Type, Data, &cbData);
  if ( !v9 )
  {
    if ( a2 && Type == 4 )
      *a2 = *(_DWORD *)Data;
    cbData = 8;
    v9 = RegQueryValueExW(hkey, L"TimeStamp", 0LL, &Type, lpData, &cbData);
    if ( !v9 )
    {
      if ( a3 && Type == 3 )
        *a3 = *(_QWORD *)lpData;
      cbData = 1024;
      v9 = SHQueryValueExW(hkey, L"Application", 0LL, &Type, pvData, &cbData);
      if ( !v9 && a4 && Type == 1 && (int)sub_180092E30(a4, a5, (__int64)pvData) < 0 )
        return 122;
    }
  }
  return v9;
}

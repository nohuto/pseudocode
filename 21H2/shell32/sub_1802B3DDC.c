/*
 * XREFs of sub_1802B3DDC @ 0x1802B3DDC
 * Callers:
 *     sub_1802B3CEC @ 0x1802B3CEC (sub_1802B3CEC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B258C @ 0x1802B258C (sub_1802B258C.c)
 *     sub_1802B3F50 @ 0x1802B3F50 (sub_1802B3F50.c)
 */

int __fastcall sub_1802B3DDC(__int64 a1, __int64 a2, unsigned int a3)
{
  int result; // eax
  HKEY v5; // r10
  bool v6; // sf
  DWORD v7; // edi
  DWORD v8; // edx
  LSTATUS v9; // eax
  __int64 v10; // rcx
  signed int v11; // ebx
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchValueName; // [rsp+4Ch] [rbp-B4h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[78]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v17; // [rsp+AEh] [rbp-52h]
  WCHAR ValueName[264]; // [rsp+B0h] [rbp-50h] BYREF

  result = sub_1802B258C(a3, lpSubKey);
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(v5, lpSubKey[0], 0, 0x20019u, &hKey);
    v6 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v6 = result < 0;
    }
    if ( v6 )
    {
      if ( result == -2147024894 )
        return 0;
    }
    else
    {
      v7 = 0;
      do
      {
        cchValueName = 260;
        cbData = 80;
        v8 = v7++;
        v9 = RegEnumValueW(hKey, v8, ValueName, &cchValueName, 0LL, (LPDWORD)lpSubKey, Data, &cbData);
        v11 = v9;
        if ( v9 > 0 )
          v11 = (unsigned __int16)v9 | 0x80070000;
        if ( v11 < 0 )
          break;
        if ( LODWORD(lpSubKey[0]) == 1 )
        {
          ValueName[259] = 0;
          v17 = 0;
          v11 = sub_1802B3F50(v10, ValueName, a3, Data);
        }
      }
      while ( v11 >= 0 );
      RegCloseKey(hKey);
      result = 0;
      if ( v11 != -2147024637 )
        return v11;
    }
  }
  return result;
}

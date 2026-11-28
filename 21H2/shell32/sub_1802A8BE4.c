/*
 * XREFs of sub_1802A8BE4 @ 0x1802A8BE4
 * Callers:
 *     sub_1802A69B8 @ 0x1802A69B8 (sub_1802A69B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A7DA0 @ 0x1802A7DA0 (sub_1802A7DA0.c)
 */

LSTATUS __fastcall sub_1802A8BE4(__int64 a1, const WCHAR *a2, char a3, unsigned __int8 a4)
{
  int v4; // ebx
  LSTATUS result; // eax
  __int64 v7; // rdx
  bool v8; // sf
  __int64 v9; // rdx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v4 = a4;
  result = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 2u, &hKey);
  v8 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v8 = result < 0;
  }
  if ( !v8 )
  {
    if ( a3 )
    {
      sub_1802A7DA0(hKey, v7, L"ProgId", v4);
      sub_1802A7DA0(hKey, v9, L"Hash", v4);
    }
    else if ( (_BYTE)v4 )
    {
      RegDeleteKeyW(hKey, L"UserChoice");
    }
    else
    {
      SHDeleteValueW(hKey, L"UserChoice", L"ProgId");
      SHDeleteValueW(hKey, L"UserChoice", L"Hash");
    }
    return RegCloseKey(hKey);
  }
  return result;
}

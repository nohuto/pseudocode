/*
 * XREFs of sub_1802A7DA0 @ 0x1802A7DA0
 * Callers:
 *     sub_1802A8BE4 @ 0x1802A8BE4 (sub_1802A8BE4.c)
 * Callees:
 *     sub_180053BEC @ 0x180053BEC (sub_180053BEC.c)
 *     sub_18005A0B8 @ 0x18005A0B8 (sub_18005A0B8.c)
 *     sub_18005C984 @ 0x18005C984 (sub_18005C984.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A6F70 @ 0x1802A6F70 (sub_1802A6F70.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A7DA0(HKEY hKey, __int64 a2, const WCHAR *a3, int a4)
{
  unsigned int v7; // esi
  BOOL v8; // ebx
  HKEY hKeya; // [rsp+60h] [rbp-9h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-1h] BYREF
  DWORD cValues; // [rsp+6Ch] [rbp+3h] BYREF
  _OWORD v13[2]; // [rsp+70h] [rbp+7h] BYREF

  memset(v13, 0, sizeof(v13));
  v7 = sub_1802A6F70((__int64)v13, hKey);
  if ( !v7 )
  {
    sub_180053BEC((__int64)v13);
    v7 = SHDeleteValueW(hKey, L"UserChoice", a3);
    v8 = 1;
    if ( !a4 || RegOpenKeyExW(hKey, L"UserChoice", 0, 1u, &hKeya) )
      goto LABEL_9;
    if ( !RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL)
      && !cSubKeys
      && !cValues )
    {
      v8 = RegDeleteKeyExW(hKey, L"UserChoice", 0, 0) != 0;
    }
    RegCloseKey(hKeya);
    if ( v8 )
LABEL_9:
      sub_18005A0B8((__int64)v13);
  }
  sub_18005C984((__int64)v13);
  return v7;
}

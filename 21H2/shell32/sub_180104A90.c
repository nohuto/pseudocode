/*
 * XREFs of sub_180104A90 @ 0x180104A90
 * Callers:
 *     sub_180104840 @ 0x180104840 (sub_180104840.c)
 * Callees:
 *     sub_180075AE0 @ 0x180075AE0 (sub_180075AE0.c)
 *     sub_180104C18 @ 0x180104C18 (sub_180104C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180104A90(__int64 a1, const WCHAR *a2, int a3)
{
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(__int64); // rax
  _DWORD v9[4]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v10; // [rsp+60h] [rbp-38h]
  const WCHAR *v11; // [rsp+68h] [rbp-30h]
  __int64 v12; // [rsp+70h] [rbp-28h]

  v6 = 0;
  if ( StrCmpICW(a2, L"Software\\Microsoft\\Internet Explorer\\TypedURLs")
    && StrCmpICW(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TypedPaths") )
  {
    v9[0] = 40;
    v9[1] = a3;
    v9[2] = 2;
    v10 = -2147483647LL;
    v11 = a2;
    v12 = 0LL;
    *(_DWORD *)(a1 + 32) = StrCmpICW(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU") == 0;
    v7 = sub_180075AE0((__int64)v9);
    *(_QWORD *)(a1 + 48) = v7;
    if ( v7 )
      *(_DWORD *)(a1 + 40) = sub_180104C18(v7, 0xFFFFFFFFLL, 0LL, 0LL);
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    *(_DWORD *)(a1 + 32) = 1;
    if ( RegCreateKeyExW(HKEY_CURRENT_USER, a2, 0, 0LL, 0, 0x20019u, 0LL, (PHKEY)(a1 + 24), 0LL) )
      return (unsigned int)-2147467259;
  }
  return v6;
}

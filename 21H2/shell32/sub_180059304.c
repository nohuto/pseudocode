/*
 * XREFs of sub_180059304 @ 0x180059304
 * Callers:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800D1020 @ 0x1800D1020 (sub_1800D1020.c)
 *     sub_1802138E0 @ 0x1802138E0 (sub_1802138E0.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 *     sub_18025A824 @ 0x18025A824 (sub_18025A824.c)
 *     sub_18025C7A4 @ 0x18025C7A4 (sub_18025C7A4.c)
 *     sub_18025C9A8 @ 0x18025C9A8 (sub_18025C9A8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180059304(HKEY a1, const WCHAR *a2, const WCHAR *a3, DWORD a4, BYTE *lpData, DWORD cbData)
{
  HKEY v8; // rdi
  unsigned int v9; // ebx
  LSTATUS v10; // eax
  HKEY hKey; // [rsp+50h] [rbp-48h] BYREF

  v8 = a1;
  v9 = 0;
  if ( a2 && *a2 )
  {
    v10 = RegCreateKeyExW(a1, a2, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
    a1 = hKey;
    v9 = v10;
  }
  else
  {
    hKey = a1;
  }
  if ( !v9 )
  {
    v9 = RegSetValueExW(a1, a3, 0, a4, lpData, cbData);
    if ( hKey != v8 )
      RegCloseKey(hKey);
  }
  return v9;
}

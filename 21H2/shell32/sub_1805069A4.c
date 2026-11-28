/*
 * XREFs of sub_1805069A4 @ 0x1805069A4
 * Callers:
 *     sub_18050CFA8 @ 0x18050CFA8 (sub_18050CFA8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805069A4(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  unsigned int v6; // edi
  LSTATUS v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  if ( (int)SHCORE_120(a1, L"DefaultIcon", 1LL, 1LL, 131078, &hKey) < 0 )
    return 0LL;
  v7 = SHRegSetPathW(hKey, 0LL, a3, a4, 0);
  RegCloseKey(hKey);
  LOBYTE(v6) = v7 == 0;
  return v6;
}

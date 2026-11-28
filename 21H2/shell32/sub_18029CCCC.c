/*
 * XREFs of sub_18029CCCC @ 0x18029CCCC
 * Callers:
 *     sub_18029CBD0 @ 0x18029CBD0 (sub_18029CBD0.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18029C044 @ 0x18029C044 (sub_18029C044.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18029CCCC(__int64 a1, __int64 a2)
{
  bool v3; // bl
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  pszPath = 0LL;
  sub_1800AF488((void **)&pszPath, 0LL);
  v3 = (int)sub_18029C044(a2, 0x80028000, &pszPath) >= 0 && PathIsURLW(pszPath);
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v3;
}

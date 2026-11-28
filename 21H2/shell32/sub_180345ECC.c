/*
 * XREFs of sub_180345ECC @ 0x180345ECC
 * Callers:
 *     sub_180342C30 @ 0x180342C30 (sub_180342C30.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180345F7C @ 0x180345F7C (sub_180345F7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180345ECC(__int64 a1, __int64 a2, LPWSTR *a3)
{
  int v5; // edi
  LPWSTR v6; // rbx
  LPWSTR v7; // rcx
  LPWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  pszPath = 0LL;
  sub_1800AF488((void **)&pszPath, 0LL);
  v5 = sub_180345F7C(a2, &pszPath);
  if ( v5 < 0 )
  {
    v7 = pszPath;
  }
  else
  {
    v6 = pszPath;
    PathRemoveFileSpecW(pszPath);
    v7 = 0LL;
    *a3 = v6;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)v5;
}

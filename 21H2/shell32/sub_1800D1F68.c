/*
 * XREFs of sub_1800D1F68 @ 0x1800D1F68
 * Callers:
 *     sub_1800D2830 @ 0x1800D2830 (sub_1800D2830.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     sub_1800D2438 @ 0x1800D2438 (sub_1800D2438.c)
 *     sub_1800D27FC @ 0x1800D27FC (sub_1800D27FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D1F68(char *pszPath, void **ppv)
{
  const WCHAR *v3; // rbp
  IBindCtx *v4; // rbx
  __int64 v5; // rdi
  char *FirstFileW; // rdi
  HRESULT v7; // esi
  IBindCtx *pbc; // [rsp+20h] [rbp-2A8h] BYREF
  void *v10[3]; // [rsp+28h] [rbp-2A0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-288h] BYREF

  v10[1] = (void *)-2LL;
  v3 = (const WCHAR *)pszPath;
  *ppv = 0LL;
  v4 = 0LL;
  pbc = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)&pszPath[2 * v5] );
  if ( *(_WORD *)&pszPath[2 * v5 - 2] != 92 )
    goto LABEL_4;
  sub_180098770(v10, pszPath, 0xFFFFFFFFFFFFFFFFuLL);
  sub_1800AF488((void **)&pbc, v10[0]);
  v4 = pbc;
  if ( !pbc )
  {
    v7 = -2147024882;
    goto LABEL_9;
  }
  v7 = PathCchRemoveBackslash((PWSTR)pbc, v5 + 1);
  v3 = (const WCHAR *)v4;
  if ( v7 >= 0 )
  {
LABEL_4:
    sub_1800D27FC(&pbc);
    FirstFileW = (char *)FindFirstFileW(v3, &FindFileData);
    if ( FirstFileW != (char *)-1LL )
      sub_1800D2438(&pbc, &FindFileData);
    v7 = SHCreateItemFromParsingName(v3, pbc, &stru_18061F1E8, ppv);
    if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      FindClose(FirstFileW);
    sub_180018090((__int64 *)&pbc);
  }
LABEL_9:
  if ( v4 )
    CoTaskMemFree(v4);
  return (unsigned int)v7;
}

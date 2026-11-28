/*
 * XREFs of sub_180459AE8 @ 0x180459AE8
 * Callers:
 *     sub_180458EF4 @ 0x180458EF4 (sub_180458EF4.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023C2B8 @ 0x18023C2B8 (sub_18023C2B8.c)
 *     sub_18025D9E8 @ 0x18025D9E8 (sub_18025D9E8.c)
 */

PWSTR __fastcall sub_180459AE8(WCHAR *pszPathIn, PWSTR pszPathOut, __int64 a3, WCHAR *a4)
{
  const WCHAR *v6; // rbx
  UINT v7; // r9d
  __int64 v8; // rax
  __int64 v9; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2E8h] BYREF

  v6 = pszPathIn;
  if ( (unsigned int)sub_18023C2B8(pszPathIn) == 1
    && PathIsRootW(v6)
    && SHGetFileInfoW_0(v6, 0, &psfi, v7, 0x200u)
    && (int)sub_18025D9E8((__int64)a4, psfi.szDisplayName) >= 0 )
  {
    PathCchAppend(a4, 0x105uLL, psfi.szDisplayName);
    PathCchCombine(pszPathOut, 0x104uLL, v6, L"*.*");
    v8 = -1LL;
    do
      ++v8;
    while ( pszPathOut[v8] );
    v9 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v9 < 0x104 )
      pszPathOut[v9] = 0;
    return pszPathOut;
  }
  return (PWSTR)v6;
}

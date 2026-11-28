/*
 * XREFs of ?_RootSpecialCasePath@@YGPBGPBGPAGI1I@Z @ 0x69C0B27D
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z @ 0x69C0A707 (-_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     _PathCleanupSpec@8 @ 0x69976DD4 (_PathCleanupSpec@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CountFiles@4 @ 0x69A64155 (_CountFiles@4.c)
 */

WCHAR *__userpurge _RootSpecialCasePath@<eax>(
        WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        PWSTR a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  const WCHAR *v8; // esi
  DWORD v9; // ecx
  unsigned int v10; // ecx
  size_t v12; // [esp-Ch] [ebp-2D8h]
  size_t v13; // [esp-8h] [ebp-2D4h]
  UINT v14; // [esp+0h] [ebp-2CCh]
  const WCHAR *v15; // [esp+0h] [ebp-2CCh]
  const WCHAR *v16; // [esp+0h] [ebp-2CCh]
  PCWSTR v17; // [esp+0h] [ebp-2CCh]
  UINT v18; // [esp+4h] [ebp-2C8h]
  WCHAR *v19; // [esp+4h] [ebp-2C8h]
  WCHAR pszPath[6]; // [esp+Ch] [ebp-2C0h] BYREF
  char v21; // [esp+18h] [ebp-2B4h] BYREF

  v8 = a2;
  if ( CountFiles(a2) == 1
    && PathIsRootW(v8)
    && (unsigned int)SHGetFileInfoW(pszPath, v9, (SHFILEINFOW *)0x200, v14, v18)
    && PathCleanupSpec(v15, v19) >= 0 )
  {
    HIDWORD(v13) = &v21;
    LODWORD(v13) = 261;
    PathCchAppend(a4, v13, v16);
    HIDWORD(v12) = v8;
    LODWORD(v12) = 260;
    PathCchCombine(a1, v12, L"*.*", v17);
    v10 = wcslen(a1);
    if ( v10 + 1 < 0x104 )
      a1[v10 + 1] = 0;
    return a1;
  }
  return (WCHAR *)v8;
}

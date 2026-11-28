/*
 * XREFs of sub_1803994D0 @ 0x1803994D0
 * Callers:
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803994D0(LPCWSTR pszPath, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  DWORD FileAttributesW; // eax
  WCHAR pszPatha[264]; // [rsp+40h] [rbp-238h] BYREF

  v4 = 0;
  if ( PathIsRootW(pszPath) || PathIsDirectoryW(pszPath) )
    return 1LL;
  v5 = 1;
  sub_180092E30(pszPatha, 260LL, (__int64)pszPath);
  PathRemoveFileSpecW(pszPatha);
  FileAttributesW = GetFileAttributesW(pszPatha);
  if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) == 0 && !PathIsRootW(pszPatha) )
    v5 = SHMessageBoxCheckExW(a2, hInstance, 1104LL, sub_18038CCE0, pszPatha, 1, L"EncryptionWarning");
  LOBYTE(v4) = v5 == 1;
  return v4;
}

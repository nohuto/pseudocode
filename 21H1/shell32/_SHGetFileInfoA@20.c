/*
 * XREFs of _SHGetFileInfoA@20 @ 0x69976C40
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD_PTR __stdcall SHGetFileInfoA(
        LPCSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOA *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  void *v5; // ecx
  DWORD_PTR result; // rax
  int v7; // edi
  UINT v8; // [esp+0h] [ebp-4CCh]
  UINT v9; // [esp+4h] [ebp-4C8h]
  WCHAR v10[2]; // [esp+Ch] [ebp-4C0h] BYREF
  int iIcon; // [esp+10h] [ebp-4BCh]
  DWORD dwAttributes; // [esp+14h] [ebp-4B8h]
  WCHAR pwszSrc[260]; // [esp+18h] [ebp-4B4h] BYREF
  WCHAR v14[80]; // [esp+220h] [ebp-2ACh] BYREF
  WCHAR pwszDst[260]; // [esp+2C0h] [ebp-20Ch] BYREF

  v5 = (void *)pszPath;
  if ( (uFlags & 8) == 0 )
  {
    SHAnsiToUnicode(pszPath, pwszDst, 260);
    v5 = pwszDst;
  }
  if ( psfi )
  {
    iIcon = psfi->iIcon;
    dwAttributes = psfi->dwAttributes;
    result = SHGetFileInfoW(v10, (DWORD)v5, (SHFILEINFOW *)uFlags, v8, v9);
    v7 = result;
    if ( (_DWORD)result )
    {
      psfi->hIcon = *(HICON *)v10;
      psfi->iIcon = iIcon;
      psfi->dwAttributes = dwAttributes;
      SHUnicodeToAnsi(pwszSrc, psfi->szDisplayName, 260);
      SHUnicodeToAnsi(v14, psfi->szTypeName, 80);
    }
  }
  else
  {
    result = SHGetFileInfoW(0, (DWORD)v5, (SHFILEINFOW *)uFlags, v8, v9);
    v7 = result;
  }
  LODWORD(result) = v7;
  return result;
}

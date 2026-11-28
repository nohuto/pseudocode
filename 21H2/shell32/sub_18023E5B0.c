/*
 * XREFs of sub_18023E5B0 @ 0x18023E5B0
 * Callers:
 *     sub_18025DE9C @ 0x18025DE9C (sub_18025DE9C.c)
 *     sub_180361B7C @ 0x180361B7C (sub_180361B7C.c)
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 * Callees:
 *     sub_18001F8F0 @ 0x18001F8F0 (sub_18001F8F0.c)
 *     sub_180239C68 @ 0x180239C68 (sub_180239C68.c)
 */

__int64 __fastcall sub_18023E5B0(LPCWSTR pszPath, DWORD dwFileAttributes)
{
  DWORD v2; // edi
  const WCHAR *v3; // rsi
  unsigned int v4; // ebx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v6; // rbp
  __int64 v7; // rcx

  v2 = dwFileAttributes;
  v3 = pszPath;
  if ( dwFileAttributes != -1 && (dwFileAttributes & 0x10) != 0 )
  {
    return (unsigned int)sub_180239C68(pszPath, dwFileAttributes);
  }
  else
  {
    v4 = 0;
    if ( (unsigned int)sub_18001F8F0(pszPath) )
    {
      return 1;
    }
    else
    {
      ExtensionW = PathFindExtensionW(v3);
      v6 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v6) )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v6[v7] );
        v6 += v7 + 1;
        if ( !*v6 )
        {
          dwFileAttributes = v2;
          pszPath = v3;
          return (unsigned int)sub_180239C68(pszPath, dwFileAttributes);
        }
      }
    }
  }
  return v4;
}

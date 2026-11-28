/*
 * XREFs of sub_18034A860 @ 0x18034A860
 * Callers:
 *     sub_180348A90 @ 0x180348A90 (sub_180348A90.c)
 *     sub_180349570 @ 0x180349570 (sub_180349570.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18034A860(__int64 a1, char a2)
{
  signed int v2; // edi
  const WCHAR *v4; // rsi
  DWORD FileAttributesW; // eax

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 98) )
  {
    v4 = (const WCHAR *)(a1 + 100);
    if ( CommitUrlCacheEntryW(
           *(LPCWSTR *)(a1 + 48),
           (LPCWSTR)(a1 + 100),
           0LL,
           *(FILETIME *)(a1 + 72),
           4u,
           0LL,
           0,
           0LL,
           0LL)
      || (v2 = sub_1800B4744(), v2 >= 0) )
    {
      if ( a2 )
      {
        FileAttributesW = GetFileAttributesW(v4);
        if ( FileAttributesW != -1 && (FileAttributesW & 1) == 0 )
          SetFileAttributesW(v4, FileAttributesW | 1);
      }
    }
  }
  return (unsigned int)v2;
}

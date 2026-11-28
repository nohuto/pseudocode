/*
 * XREFs of sub_1803A73E8 @ 0x1803A73E8
 * Callers:
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A73E8(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  LPCWSTR *v3; // rdi
  const WCHAR *FileNameW; // rsi

  v2 = 0;
  v3 = (LPCWSTR *)off_1805F9D10;
  FileNameW = PathFindFileNameW(a2);
  while ( StrCmpICW(*v3, FileNameW) )
  {
    ++v2;
    ++v3;
    if ( v2 >= 0xE )
      return 0LL;
  }
  return 1LL;
}

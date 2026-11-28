/*
 * XREFs of sub_1804642C4 @ 0x1804642C4
 * Callers:
 *     sub_1804625B4 @ 0x1804625B4 (sub_1804625B4.c)
 *     sub_180463E80 @ 0x180463E80 (sub_180463E80.c)
 *     sub_1804643D8 @ 0x1804643D8 (sub_1804643D8.c)
 *     sub_18046681C @ 0x18046681C (sub_18046681C.c)
 * Callees:
 *     sub_180464360 @ 0x180464360 (sub_180464360.c)
 *     sub_1804676D8 @ 0x1804676D8 (sub_1804676D8.c)
 */

int __fastcall sub_1804642C4(__int64 a1, const WCHAR *a2, int a3)
{
  int result; // eax

  sub_1804676D8();
  if ( (a3 & 0x10) != 0 )
  {
    result = RemoveDirectoryW(a2);
    if ( !result && (a3 & 1) != 0 )
    {
      SetFileAttributesW(a2, a3 & 0xFFFFFFFE);
      return RemoveDirectoryW(a2);
    }
  }
  else
  {
    result = DeleteFileW(a2);
    if ( !result && (a3 & 1) != 0 )
    {
      SetFileAttributesW(a2, a3 & 0xFFFFFFFE);
      return sub_180464360(a2);
    }
  }
  return result;
}

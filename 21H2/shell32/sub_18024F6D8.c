/*
 * XREFs of sub_18024F6D8 @ 0x18024F6D8
 * Callers:
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     FindExecutableW @ 0x18028B790 (FindExecutableW.c)
 *     sub_18035FF38 @ 0x18035FF38 (sub_18035FF38.c)
 *     sub_180360BB0 @ 0x180360BB0 (sub_180360BB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18024F6D8(LPWSTR lpBuffer)
{
  return GetCurrentDirectoryW(0x104u, lpBuffer) - 1 > 0x102 ? 0x7A : 0;
}

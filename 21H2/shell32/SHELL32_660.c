/*
 * XREFs of SHELL32_660 @ 0x18006B720
 * Callers:
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     Shell_GetImageLists @ 0x180081E10 (Shell_GetImageLists.c)
 *     sub_180082228 @ 0x180082228 (sub_180082228.c)
 *     sub_180084760 @ 0x180084760 (sub_180084760.c)
 *     sub_18009B024 @ 0x18009B024 (sub_18009B024.c)
 *     sub_180276660 @ 0x180276660 (sub_180276660.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_660(int a1)
{
  return sub_1800841DC(a1 != 0);
}

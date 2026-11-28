/*
 * XREFs of sub_180354E44 @ 0x180354E44
 * Callers:
 *     sub_1803557D4 @ 0x1803557D4 (sub_1803557D4.c)
 *     sub_180355ABC @ 0x180355ABC (sub_180355ABC.c)
 *     sub_180356718 @ 0x180356718 (sub_180356718.c)
 *     sub_180357F5C @ 0x180357F5C (sub_180357F5C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180354E44(__int64 a1)
{
  return SendMessageW(*(HWND *)(a1 + 352), 0x47Au, 0LL, 0LL) != 0;
}

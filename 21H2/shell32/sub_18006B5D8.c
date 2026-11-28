/*
 * XREFs of sub_18006B5D8 @ 0x18006B5D8
 * Callers:
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 *     sub_1800CBFB4 @ 0x1800CBFB4 (sub_1800CBFB4.c)
 *     sub_1800CC0C4 @ 0x1800CC0C4 (sub_1800CC0C4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006B5D8(HLOCAL *lpMem)
{
  LocalFree(lpMem[1]);
  lpMem[1] = 0LL;
  return sub_18011498C(lpMem);
}

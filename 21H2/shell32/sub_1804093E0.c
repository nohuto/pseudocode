/*
 * XREFs of sub_1804093E0 @ 0x1804093E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180248108 @ 0x180248108 (sub_180248108.c)
 */

HSTRING *__fastcall sub_1804093E0(HSTRING *lpMem, char a2)
{
  WindowsDeleteString(lpMem[8]);
  lpMem[8] = 0LL;
  sub_180248108((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

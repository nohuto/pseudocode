/*
 * XREFs of sub_1803FF030 @ 0x1803FF030
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE314 @ 0x1803FE314 (sub_1803FE314.c)
 */

HSTRING *__fastcall sub_1803FF030(HSTRING *lpMem, char a2)
{
  WindowsDeleteString(lpMem[4]);
  lpMem[4] = 0LL;
  sub_1803FE314((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

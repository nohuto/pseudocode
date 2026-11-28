/*
 * XREFs of sub_180526020 @ 0x180526020
 * Callers:
 *     sub_180525860 @ 0x180525860 (sub_180525860.c)
 * Callees:
 *     sub_180525E98 @ 0x180525E98 (sub_180525E98.c)
 *     sub_180525EF4 @ 0x180525EF4 (sub_180525EF4.c)
 *     sub_180526E84 @ 0x180526E84 (sub_180526E84.c)
 */

_WORD *__fastcall sub_180526020(__int64 a1)
{
  _WORD *result; // rax

  sub_180525EF4(a1);
  result = *(_WORD **)(a1 + 248);
  if ( (!result || !*result) && (*(_BYTE *)(a1 + 60) & 8) == 0 )
  {
    *(_DWORD *)(a1 + 468) = 1;
    result = (_WORD *)sub_180525E98(a1);
    if ( (_DWORD)result )
      return (_WORD *)sub_180526E84(a1);
  }
  return result;
}

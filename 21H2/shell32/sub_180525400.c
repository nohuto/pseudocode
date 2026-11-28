/*
 * XREFs of sub_180525400 @ 0x180525400
 * Callers:
 *     sub_18015F7B0 @ 0x18015F7B0 (sub_18015F7B0.c)
 *     sub_180525C20 @ 0x180525C20 (sub_180525C20.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180525278 @ 0x180525278 (sub_180525278.c)
 */

__int64 *__fastcall sub_180525400(__int64 *lpMem, char a2)
{
  sub_180525278(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

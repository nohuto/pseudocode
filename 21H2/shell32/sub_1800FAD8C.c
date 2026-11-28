/*
 * XREFs of sub_1800FAD8C @ 0x1800FAD8C
 * Callers:
 *     sub_1800FACF0 @ 0x1800FACF0 (sub_1800FACF0.c)
 *     sub_18015B5F0 @ 0x18015B5F0 (sub_18015B5F0.c)
 *     sub_18015B600 @ 0x18015B600 (sub_18015B600.c)
 * Callees:
 *     sub_1800FADC8 @ 0x1800FADC8 (sub_1800FADC8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800FAD8C(LPVOID lpMem, char a2)
{
  sub_1800FADC8();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

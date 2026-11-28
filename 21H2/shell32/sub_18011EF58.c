/*
 * XREFs of sub_18011EF58 @ 0x18011EF58
 * Callers:
 *     sub_180021D6C @ 0x180021D6C (sub_180021D6C.c)
 *     sub_180021E5C @ 0x180021E5C (sub_180021E5C.c)
 *     sub_180021F58 @ 0x180021F58 (sub_180021F58.c)
 *     sub_180323864 @ 0x180323864 (sub_180323864.c)
 *     sub_180485950 @ 0x180485950 (sub_180485950.c)
 *     sub_1804859C0 @ 0x1804859C0 (sub_1804859C0.c)
 *     sub_18048945C @ 0x18048945C (sub_18048945C.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180117450 (ApiSetQueryApiSetPresence.c)
 */

char sub_18011EF58()
{
  char result; // al

  if ( dword_1807018B0 == 1 )
    return 1;
  if ( dword_1807018B0 == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_1807018B0 = 2;
  return result;
}

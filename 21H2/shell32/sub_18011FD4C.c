/*
 * XREFs of sub_18011FD4C @ 0x18011FD4C
 * Callers:
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180117450 (ApiSetQueryApiSetPresence.c)
 */

char sub_18011FD4C()
{
  char result; // al

  if ( dword_180701968 == 1 )
    return 1;
  if ( dword_180701968 == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_180701968 = 2;
  return result;
}

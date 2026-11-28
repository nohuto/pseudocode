/*
 * XREFs of sub_180119DE0 @ 0x180119DE0
 * Callers:
 *     sub_1800AAC74 @ 0x1800AAC74 (sub_1800AAC74.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180117450 (ApiSetQueryApiSetPresence.c)
 */

char sub_180119DE0()
{
  char result; // al

  if ( dword_180701760 == 1 )
    return 1;
  if ( dword_180701760 == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_180701760 = 2;
  return result;
}

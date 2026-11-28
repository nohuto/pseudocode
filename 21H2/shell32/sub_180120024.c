/*
 * XREFs of sub_180120024 @ 0x180120024
 * Callers:
 *     sub_1805AB54C @ 0x1805AB54C (sub_1805AB54C.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180117450 (ApiSetQueryApiSetPresence.c)
 */

char sub_180120024()
{
  char result; // al

  if ( dword_18070197C == 1 )
    return 1;
  if ( dword_18070197C == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_18070197C = 2;
  return result;
}

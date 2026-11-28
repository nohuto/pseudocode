/*
 * XREFs of sub_180119838 @ 0x180119838
 * Callers:
 *     sub_1802FB380 @ 0x1802FB380 (sub_1802FB380.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180117450 (ApiSetQueryApiSetPresence.c)
 */

char sub_180119838()
{
  char result; // al

  if ( dword_180701718 == 1 )
    return 1;
  if ( dword_180701718 == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_180701718 = 2;
  return result;
}

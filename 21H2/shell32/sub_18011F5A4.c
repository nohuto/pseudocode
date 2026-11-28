/*
 * XREFs of sub_18011F5A4 @ 0x18011F5A4
 * Callers:
 *     sub_1802589A0 @ 0x1802589A0 (sub_1802589A0.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180117450 (ApiSetQueryApiSetPresence.c)
 */

char sub_18011F5A4()
{
  char result; // al

  if ( dword_1807018F8 == 1 )
    return 1;
  if ( dword_1807018F8 == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_1807018F8 = 2;
  return result;
}

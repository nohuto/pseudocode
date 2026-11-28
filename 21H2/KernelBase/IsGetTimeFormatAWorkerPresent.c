/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x18008FCEC
 * Callers:
 *     GetDateFormatInternal @ 0x180071094 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x1800776AC (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180089E30 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x18008C000 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7AC4 == 1 )
    return 1;
  if ( dword_1802B7AC4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7AC4 = 2 - (v1 != 0);
  return result;
}

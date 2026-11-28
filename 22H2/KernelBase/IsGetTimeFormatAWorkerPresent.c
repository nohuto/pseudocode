/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x18008FCDC
 * Callers:
 *     GetDateFormatInternal @ 0x180071084 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18007769C (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180089E20 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x18008BFF0 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6AC4 == 1 )
    return 1;
  if ( dword_1802B6AC4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6AC4 = 2 - (v1 != 0);
  return result;
}

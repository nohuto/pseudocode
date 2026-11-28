/*
 * XREFs of IsInitiateShutdownWPresent @ 0x14003A34C
 * Callers:
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14008F730 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140039E60 (ApiSetQueryApiSetPresence_0.c)
 */

char IsInitiateShutdownWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400D1138 == 1 )
    return 1;
  if ( dword_1400D1138 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400D1138 = 2 - (v1 != 0);
  return result;
}

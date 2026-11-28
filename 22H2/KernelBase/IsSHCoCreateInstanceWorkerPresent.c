/*
 * XREFs of IsSHCoCreateInstanceWorkerPresent @ 0x180090794
 * Callers:
 *     SHCoCreateInstance @ 0x180070F20 (SHCoCreateInstance.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHCoCreateInstanceWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6B30 == 1 )
    return 1;
  if ( dword_1802B6B30 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6B30 = 2 - (v1 != 0);
  return result;
}

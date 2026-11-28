/*
 * XREFs of IsCreateWindowStationWPresent @ 0x14003AB40
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140039CC0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCreateWindowStationWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400D01E0 == 1 )
    return 1;
  if ( dword_1400D01E0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"LN", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400D01E0 = 2 - (v1 != 0);
  return result;
}

/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x18008FDF4
 * Callers:
 *     QuirkIsEnabled @ 0x180069330 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x18006A2F0 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x18007E530 (QuirkIsEnabledForPackage.c)
 *     QuirkIsEnabledForProcess @ 0x180081740 (QuirkIsEnabledForProcess.c)
 *     QuirkIsEnabledForPackage2 @ 0x1800881D0 (QuirkIsEnabledForPackage2.c)
 *     QuirkGetData @ 0x1800E6420 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800E6470 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800E64C0 (QuirkIsEnabled2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6AD0 == 1 )
    return 1;
  if ( dword_1802B6AD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6AD0 = 2 - (v1 != 0);
  return result;
}

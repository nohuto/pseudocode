/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x18008FC50
 * Callers:
 *     ReplaceFileExInternal @ 0x180052F90 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800543C0 (BasepNotifyTrackingService.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800561E8 (BasepCopyEncryptionIfNeeded.c)
 *     CopyNameGraftNow @ 0x1800E2AD4 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800E4460 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6AC0 == 1 )
    return 1;
  if ( dword_1802B6AC0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6AC0 = 2 - (v1 != 0);
  return result;
}

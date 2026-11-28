/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x18008FC60
 * Callers:
 *     ReplaceFileExInternal @ 0x180052FA0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800543D0 (BasepNotifyTrackingService.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800561F8 (BasepCopyEncryptionIfNeeded.c)
 *     CopyNameGraftNow @ 0x1800E2F94 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800E4920 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7AC0 == 1 )
    return 1;
  if ( dword_1802B7AC0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7AC0 = 2 - (v1 != 0);
  return result;
}

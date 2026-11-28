/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x1800917DC
 * Callers:
 *     BaseRegCreateMultipartKey @ 0x180026FD4 (BaseRegCreateMultipartKey.c)
 *     BaseDllFormatMessage @ 0x180031254 (BaseDllFormatMessage.c)
 *     LoadStringBaseExW @ 0x180061830 (LoadStringBaseExW.c)
 *     GetWindowsDirectoryW @ 0x180063930 (GetWindowsDirectoryW.c)
 *     OpenClassesRootInternal @ 0x18006BCD0 (OpenClassesRootInternal.c)
 *     GetWindowsDirectoryA @ 0x180088B00 (GetWindowsDirectoryA.c)
 *     BaseRegCreateKeyInternal @ 0x1800B52D0 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x1800B583C (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800B5AB8 (BaseRegDeleteValueInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800B5F90 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegSetKeySecurityInternal @ 0x1800B66A0 (BaseRegSetKeySecurityInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800B6778 (BaseRegRestoreKeyInternal.c)
 *     BaseRegSetValueInternal @ 0x1800B6B78 (BaseRegSetValueInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7BD8 == 1 )
    return 1;
  if ( dword_1802B7BD8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7BD8 = 2 - (v1 != 0);
  return result;
}

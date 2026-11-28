/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x1800917CC
 * Callers:
 *     BaseRegCreateMultipartKey @ 0x180026FD4 (BaseRegCreateMultipartKey.c)
 *     BaseDllFormatMessage @ 0x180031254 (BaseDllFormatMessage.c)
 *     LoadStringBaseExW @ 0x180061820 (LoadStringBaseExW.c)
 *     GetWindowsDirectoryW @ 0x180063920 (GetWindowsDirectoryW.c)
 *     OpenClassesRootInternal @ 0x18006BCC0 (OpenClassesRootInternal.c)
 *     GetWindowsDirectoryA @ 0x180088AF0 (GetWindowsDirectoryA.c)
 *     BaseRegCreateKeyInternal @ 0x1800B4E10 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x1800B537C (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800B55F8 (BaseRegDeleteValueInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800B5AD0 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegSetKeySecurityInternal @ 0x1800B61E0 (BaseRegSetKeySecurityInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800B62B8 (BaseRegRestoreKeyInternal.c)
 *     BaseRegSetValueInternal @ 0x1800B66B8 (BaseRegSetValueInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6BD8 == 1 )
    return 1;
  if ( dword_1802B6BD8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6BD8 = 2 - (v1 != 0);
  return result;
}

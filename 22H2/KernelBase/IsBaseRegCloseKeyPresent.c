/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x18008F6D8
 * Callers:
 *     RegOpenKeyExInternalA @ 0x180028610 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x180028810 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x1800299A0 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180029CE0 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x18002A3A0 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x18002AC70 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002BB90 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x18002CCC0 (RegSetValueExW.c)
 *     RegSetValueExA @ 0x1800647A0 (RegSetValueExA.c)
 *     RegDeleteValueA @ 0x180064BB0 (RegDeleteValueA.c)
 *     RegCreateKeyExInternalA @ 0x180064F30 (RegCreateKeyExInternalA.c)
 *     RegFlushKey @ 0x180065190 (RegFlushKey.c)
 *     RegSetKeySecurity @ 0x180065250 (RegSetKeySecurity.c)
 *     RegEnumValueA @ 0x1800654D0 (RegEnumValueA.c)
 *     RegQueryInfoKeyA @ 0x180065D90 (RegQueryInfoKeyA.c)
 *     RegGetKeySecurity @ 0x180066490 (RegGetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x1800667B0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180066930 (RegDeleteValueW.c)
 *     RegEnumKeyExA @ 0x180066B40 (RegEnumKeyExA.c)
 *     BaseRegCloseKeyInternal @ 0x18006DB84 (BaseRegCloseKeyInternal.c)
 *     RegSaveKeyExW @ 0x180087570 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x18008DD30 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x18008E730 (RegLoadKeyW.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800B4048 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800B46B8 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800B576C (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x1800B5C64 (BaseRegEnumValueOld.c)
 *     BaseRegSetValueInternal @ 0x1800B66B8 (BaseRegSetValueInternal.c)
 *     RegLoadKeyA @ 0x1800FD2F0 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800FD4B0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800FD5C0 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800FDD20 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800FE1F0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800FE340 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800FE450 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6A88 == 1 )
    return 1;
  if ( dword_1802B6A88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6A88 = 2 - (v1 != 0);
  return result;
}

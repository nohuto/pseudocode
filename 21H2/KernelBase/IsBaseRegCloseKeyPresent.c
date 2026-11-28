/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x18008F6E8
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
 *     RegSetValueExA @ 0x1800647B0 (RegSetValueExA.c)
 *     RegDeleteValueA @ 0x180064BC0 (RegDeleteValueA.c)
 *     RegCreateKeyExInternalA @ 0x180064F40 (RegCreateKeyExInternalA.c)
 *     RegFlushKey @ 0x1800651A0 (RegFlushKey.c)
 *     RegSetKeySecurity @ 0x180065260 (RegSetKeySecurity.c)
 *     RegEnumValueA @ 0x1800654E0 (RegEnumValueA.c)
 *     RegQueryInfoKeyA @ 0x180065DA0 (RegQueryInfoKeyA.c)
 *     RegGetKeySecurity @ 0x1800664A0 (RegGetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x1800667C0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180066940 (RegDeleteValueW.c)
 *     RegEnumKeyExA @ 0x180066B50 (RegEnumKeyExA.c)
 *     BaseRegCloseKeyInternal @ 0x18006DB94 (BaseRegCloseKeyInternal.c)
 *     RegSaveKeyExW @ 0x180087580 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x18008DD40 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x18008E740 (RegLoadKeyW.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800B4508 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800B4B78 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800B5C2C (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x1800B6124 (BaseRegEnumValueOld.c)
 *     BaseRegSetValueInternal @ 0x1800B6B78 (BaseRegSetValueInternal.c)
 *     RegLoadKeyA @ 0x1800FD7B0 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800FD970 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800FDA80 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800FE1E0 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800FE6B0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800FE800 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800FE910 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7A88 == 1 )
    return 1;
  if ( dword_1802B7A88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7A88 = 2 - (v1 != 0);
  return result;
}

/*
 * XREFs of _wcsicmp @ 0x18014A3F4
 * Callers:
 *     StringEquals @ 0x18024F52C (StringEquals.c)
 *     PathDecompose @ 0x18024FD5C (PathDecompose.c)
 *     SiGetEspFromFirmware @ 0x1802AEA58 (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x1802AEEF4 (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x1802AEFA0 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}

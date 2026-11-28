/*
 * XREFs of _wcsicmp @ 0x180149B14
 * Callers:
 *     StringEquals @ 0x18025089C (StringEquals.c)
 *     PathDecompose @ 0x1802510CC (PathDecompose.c)
 *     SiGetEspFromFirmware @ 0x1802B0888 (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x1802B0D24 (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x1802B0DD0 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}

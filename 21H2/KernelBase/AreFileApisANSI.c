/*
 * XREFs of AreFileApisANSI @ 0x180080F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return pfnEightBitStringToUnicodeSize[0] == (__int64 (__fastcall *)())BasepAnsiStringToUnicodeSize;
}

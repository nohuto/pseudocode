/*
 * XREFs of GetMemoryErrorHandlingCapabilities @ 0x180121F10
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     GetSystemFirmwareTable @ 0x18003EBE0 (GetSystemFirmwareTable.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     HviGetHardwareFeatures @ 0x180131EDC (HviGetHardwareFeatures.c)
 */

BOOL __cdecl GetMemoryErrorHandlingCapabilities(PULONG Capabilities)
{
  _BYTE v3[16]; // [rsp+20h] [rbp-28h] BYREF

  *Capabilities = 0;
  HviGetHardwareFeatures(v3);
  if ( (v3[0] & 0x40) != 0 || GetSystemFirmwareTable(0x41435049u, 0x46534152u, 0LL, 0) )
  {
    *Capabilities |= 1u;
    return 1;
  }
  return GetLastError() == 1168;
}

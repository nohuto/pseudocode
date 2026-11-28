/*
 * XREFs of SiGetFirmwareType @ 0x1802AD30C
 * Callers:
 *     SiGetSystemDeviceName @ 0x1802AD370 (SiGetSystemDeviceName.c)
 * Callees:
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

__int64 SiGetFirmwareType()
{
  unsigned int v0; // ebx
  _BYTE SystemInformation[16]; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+30h] [rbp-28h]

  v0 = 1;
  if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, SystemInformation, 0x20u, 0LL) >= 0 )
  {
    v0 = 0;
    if ( v3 < 3 )
      return (unsigned int)v3;
  }
  return v0;
}

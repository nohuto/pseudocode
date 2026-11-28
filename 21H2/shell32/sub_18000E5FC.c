/*
 * XREFs of sub_18000E5FC @ 0x18000E5FC
 * Callers:
 *     sub_18000E55C @ 0x18000E55C (sub_18000E55C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char sub_18000E5FC()
{
  char v0; // bl
  DWORD pulDeviceFamily; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 5 || pulDeviceFamily == 10 )
    return 1;
  return v0;
}

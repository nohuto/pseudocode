/*
 * XREFs of sub_1804D9150 @ 0x1804D9150
 * Callers:
 *     sub_1800A8ADC @ 0x1800A8ADC (sub_1800A8ADC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char sub_1804D9150()
{
  NTSTATUS v0; // eax
  char v1; // cl
  int SystemInformation; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+24h] [rbp-24h]
  ULONG ReturnLength; // [rsp+28h] [rbp-20h] BYREF

  SystemInformation = 8;
  v0 = NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
  v1 = 0;
  if ( v0 >= 0 && ((v4 & 2) != 0 || v4 < 0) )
    return 1;
  return v1;
}

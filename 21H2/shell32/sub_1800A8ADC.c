/*
 * XREFs of sub_1800A8ADC @ 0x1800A8ADC
 * Callers:
 *     sub_180083CBC @ 0x180083CBC (sub_180083CBC.c)
 *     sub_1800A8640 @ 0x1800A8640 (sub_1800A8640.c)
 *     SHELL32_943 @ 0x1804D9260 (SHELL32_943.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804D8FC4 @ 0x1804D8FC4 (sub_1804D8FC4.c)
 *     sub_1804D8FEC @ 0x1804D8FEC (sub_1804D8FEC.c)
 *     sub_1804D9040 @ 0x1804D9040 (sub_1804D9040.c)
 *     sub_1804D9150 @ 0x1804D9150 (sub_1804D9150.c)
 *     sub_1804D91BC @ 0x1804D91BC (sub_1804D91BC.c)
 */

char sub_1800A8ADC()
{
  char v0; // bl
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  int v3; // eax
  int v5; // eax
  DWORD v6; // ecx
  DWORD v7; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+44h] [rbp-14h] BYREF

  v7 = 4;
  v0 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &v8,
             &v7);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  v3 = v8;
  if ( v2 < 0 )
    v3 = 0;
  if ( v3 )
    return 1;
  v7 = 1;
  if ( MEMORY[0x7FFE02C8] )
    return 1;
  if ( RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BC"
                 "D0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195A"
                 "EB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0 )
  {
    v6 = v7;
  }
  else
  {
    v5 = sub_1800C41E4(-2147483647LL, L"Control Panel\\Desktop", L"PaintDesktopVersion", &v7);
    v6 = v7;
    if ( v5 < 0 )
      v6 = 0;
  }
  if ( v6
    || !(unsigned __int8)sub_1804D8FC4()
    || (unsigned __int8)sub_1804D9150()
    || (unsigned __int8)sub_1804D91BC()
    || !(unsigned __int8)sub_1804D9040()
    || (unsigned __int8)sub_1804D8FEC() )
  {
    return 1;
  }
  return v0;
}

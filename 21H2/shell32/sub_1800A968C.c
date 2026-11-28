/*
 * XREFs of sub_1800A968C @ 0x1800A968C
 * Callers:
 *     sub_1800A8B90 @ 0x1800A8B90 (sub_1800A8B90.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800A968C(char *a1)
{
  int StringW; // ebx
  UINT v3; // edx
  char *Environment; // [rsp+28h] [rbp-E0h]
  __int64 v6; // [rsp+38h] [rbp-D0h] BYREF
  char *v7; // [rsp+40h] [rbp-C8h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+80h] [rbp-88h]
  int v10; // [rsp+88h] [rbp-80h]
  __int64 v11; // [rsp+90h] [rbp-78h]
  __int64 v12; // [rsp+98h] [rbp-70h]
  int v13; // [rsp+A0h] [rbp-68h]
  __int64 v14; // [rsp+A8h] [rbp-60h]
  int v15; // [rsp+B0h] [rbp-58h]
  WCHAR v16[128]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR Buffer[128]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v18; // [rsp+2B8h] [rbp+1B0h] BYREF

  Buffer[0] = 0;
  LoadStringW(hInstance, 0x8154u, Buffer, 128);
  v16[0] = 0;
  StringW = 0;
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
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052D"
                 "D244A647306A76B8178FA215F344") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052DD244A64730"
                 "6A76B8178FA215F344") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052DD244A647306A76B8178FA215F344") >= 0 )
  {
    v3 = 33110;
  }
  else
  {
    if ( !MEMORY[0x7FFE02C8] )
      goto LABEL_8;
    v3 = 33109;
  }
  StringW = LoadStringW(hInstance, v3, v16, 128);
LABEL_8:
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"BuildLab";
  QueryTable.Flags = 288;
  QueryTable.EntryContext = &v6;
  QueryTable.DefaultType = 0x1000000;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  byte_1807026D0 = StringW > 0;
  v9 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  v7 = &v18;
  LODWORD(v6) = 0x1000000;
  RtlQueryRegistryValuesEx(3u, &pszStart, &QueryTable, 0LL, 0LL);
  Environment = v7;
  *(_WORD *)a1 = 0;
  return sub_180093F10(a1, 400LL, (const char *)Buffer, v16, Environment);
}

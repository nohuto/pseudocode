/*
 * XREFs of BasepCloudFileCopy @ 0x180058328
 * Callers:
 *     BasepCopyFileExW @ 0x180056830 (BasepCopyFileExW.c)
 * Callees:
 *     Feature_CloudFileCopyOptimization__private_ReportDeviceUsage @ 0x180092684 (Feature_CloudFileCopyOptimization__private_ReportDeviceUsage.c)
 */

__int64 __fastcall BasepCloudFileCopy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]
  const wchar_t *v12; // [rsp+38h] [rbp-10h]

  UnicodeString = 0LL;
  v11 = 1179664;
  v12 = L"\\??\\UNC\\";
  *a9 = 1;
  Feature_CloudFileCopyOptimization__private_ReportDeviceUsage(L"\\??\\UNC\\");
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  return 1LL;
}

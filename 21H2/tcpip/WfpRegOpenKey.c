/*
 * XREFs of WfpRegOpenKey @ 0x1C014D1C0
 * Callers:
 *     WfpAleGetRegistryConfig @ 0x1C012E8D0 (WfpAleGetRegistryConfig.c)
 *     WfpAleBfeWatchDogInitalize @ 0x1C01407A0 (WfpAleBfeWatchDogInitalize.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpRegOpenKey(PHANDLE KeyHandle, const WCHAR *a2, _DWORD *a3)
{
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  v3 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *a3 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  v6 = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v6 != -1073741772 )
  {
    if ( v6 )
      v3 = WfpReportSysErrorAsNtStatus(v7, (int)"ZwOpenKey", v6);
    else
      *a3 = 1;
    if ( v3 )
      WfpReportError(v3, (int)"WfpRegOpenKey");
  }
  return v3;
}

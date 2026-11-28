/*
 * XREFs of WfpRegGetUint32Value @ 0x1C014D310
 * Callers:
 *     WfpAleGetRegistryConfig @ 0x1C012EB30 (WfpAleGetRegistryConfig.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall WfpRegGetUint32Value(HANDLE KeyHandle, const WCHAR *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v5; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  int v10; // r8d
  const char *v11; // rdx
  ULONG ResultLength; // [rsp+30h] [rbp-148h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-140h] BYREF
  _DWORD KeyValueInformation[60]; // [rsp+50h] [rbp-128h] BYREF

  ResultLength = 0;
  *a4 = 0;
  v5 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v8 = ZwQueryValueKey(
         KeyHandle,
         &DestinationString,
         KeyValueFullInformation,
         KeyValueInformation,
         0xF0u,
         &ResultLength);
  if ( v8 == -1073741772 )
    return v5;
  if ( v8 )
  {
    v10 = v8;
    v11 = "WFP_ERROR_NONE";
LABEL_4:
    v5 = WfpReportSysErrorAsNtStatus(v9, (int)v11, v10);
    goto LABEL_8;
  }
  if ( KeyValueInformation[1] != 4 )
  {
    v10 = -1073741776;
    v11 = "WfpRegGetUint32Value";
    goto LABEL_4;
  }
  *a3 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
  *a4 = 1;
LABEL_8:
  if ( v5 )
    WfpReportError(v5, (int)"WfpRegGetUint32Value");
  return v5;
}

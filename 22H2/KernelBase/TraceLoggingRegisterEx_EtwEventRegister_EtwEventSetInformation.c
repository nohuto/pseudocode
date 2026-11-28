/*
 * XREFs of TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x180074CF0
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800496D4 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation()
{
  GUID v0; // xmm0
  NTSTATUS v1; // eax
  unsigned int v2; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v0 = (GUID)*((_OWORD *)EventInformation - 1);
  xmmword_1802B5288 = 0LL;
  ProviderId = v0;
  v1 = EtwEventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_1802B5260, &qword_1802B5280);
  v2 = v1;
  if ( v1 )
  {
    if ( v1 > 0 )
      return (unsigned __int16)v1 | 0x80070000;
  }
  else
  {
    EtwEventSetInformation(
      qword_1802B5280,
      (EVENT_INFO_CLASS)2,
      EventInformation,
      *(unsigned __int16 *)EventInformation);
  }
  return v2;
}

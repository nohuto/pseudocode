/*
 * XREFs of sub_180045DF4 @ 0x180045DF4
 * Callers:
 *     sub_180002E40 @ 0x180002E40 (sub_180002E40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *sub_180045DF4()
{
  int v0; // edi
  HMODULE ModuleHandleW; // rbx
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-138h] BYREF

  qword_180704660 = (__int64)sub_18004C5A0;
  if ( !RegistrationHandle )
  {
    v0 = 0;
    if ( byte_180702899 )
      goto LABEL_9;
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( !GetVersionExW(&VersionInformation) )
      goto LABEL_4;
    byte_180702898 = VersionInformation.dwMajorVersion < 6;
    if ( VersionInformation.dwMajorVersion > 6
      || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
    {
      v0 = 1;
    }
    if ( VersionInformation.dwMajorVersion >= 6 )
    {
LABEL_4:
      ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
      if ( ModuleHandleW || v0 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
      {
        EventWrite = (ULONG (__stdcall *)(REGHANDLE, PCEVENT_DESCRIPTOR, ULONG, PEVENT_DATA_DESCRIPTOR))GetProcAddress(ModuleHandleW, "EventWrite");
        if ( EventWrite )
        {
          EventRegister_0 = (ULONG (__stdcall *)(LPCGUID, PENABLECALLBACK, PVOID, PREGHANDLE))GetProcAddress(
                                                                                                ModuleHandleW,
                                                                                                "EventRegister");
          if ( EventRegister_0 )
          {
            EventUnregister_0 = (ULONG (__stdcall *)(REGHANDLE))GetProcAddress(ModuleHandleW, "EventUnregister");
            if ( EventUnregister_0 )
              goto LABEL_8;
          }
          EventRegister_0 = (ULONG (__stdcall *)(LPCGUID, PENABLECALLBACK, PVOID, PREGHANDLE))sub_180151C10;
        }
      }
      byte_180702898 = 1;
    }
LABEL_8:
    byte_180702899 = 1;
LABEL_9:
    if ( byte_180702898 )
    {
      TraceGuidReg.RegHandle = 0LL;
      RegistrationHandle = (ULONG64)&RegistrationHandle;
      TraceGuidReg.Guid = &ControlGuid;
      RegisterTraceGuidsW(
        RequestAddress,
        &RegistrationHandle,
        &ControlGuid,
        1u,
        &TraceGuidReg,
        0LL,
        0LL,
        &RegistrationHandle);
    }
    else
    {
      ((void (__fastcall *)(const GUID *, void (__fastcall *)(LPCGUID, int, char, __int64, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, unsigned __int16 *), ULONG64 *, ULONG64 *))EventRegister_0)(
        &ControlGuid,
        sub_18003ED40,
        &RegistrationHandle,
        &RegistrationHandle);
    }
  }
  return &qword_180704660;
}

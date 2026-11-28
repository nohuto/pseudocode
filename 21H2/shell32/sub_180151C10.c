/*
 * XREFs of sub_180151C10 @ 0x180151C10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180151C10(
        LPCGUID ControlGuid,
        ULONG (__cdecl *a2)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID),
        void *a3,
        _QWORD *a4)
{
  unsigned int v4; // ebx
  int v10; // esi
  HMODULE ModuleHandleW; // rdi
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-178h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-168h] BYREF

  v4 = 0;
  if ( !a4 )
    return 87LL;
  if ( *a4 )
    return v4;
  v10 = 0;
  if ( !byte_180702899 )
  {
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( GetVersionExW(&VersionInformation) )
    {
      byte_180702898 = VersionInformation.dwMajorVersion < 6;
      if ( VersionInformation.dwMajorVersion > 6
        || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
      {
        v10 = 1;
      }
      if ( VersionInformation.dwMajorVersion < 6 )
        goto LABEL_19;
    }
    ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
    if ( ModuleHandleW || v10 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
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
            goto LABEL_19;
        }
        EventRegister_0 = (ULONG (__stdcall *)(LPCGUID, PENABLECALLBACK, PVOID, PREGHANDLE))sub_180151C10;
      }
    }
    byte_180702898 = 1;
LABEL_19:
    byte_180702899 = 1;
  }
  if ( !byte_180702898 )
  {
    if ( !a2 )
      a2 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))sub_18003ED40;
    return (unsigned int)((__int64 (__fastcall *)(LPCGUID, ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID), void *, _QWORD *))EventRegister_0)(
                           ControlGuid,
                           a2,
                           a3,
                           a4);
  }
  if ( a3 )
  {
    if ( !a2 )
      a2 = RequestAddress;
    *a4 = a3;
    TraceGuidReg.Guid = ControlGuid;
    TraceGuidReg.RegHandle = 0LL;
    return RegisterTraceGuidsW(a2, a3, ControlGuid, 1u, &TraceGuidReg, 0LL, 0LL, (PTRACEHANDLE)a3);
  }
  return 87;
}

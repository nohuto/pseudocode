/*
 * XREFs of _McGenEventTracingRegister@16 @ 0x699A5740
 * Callers:
 *     ??0AutoProviderRegistrar@@QAE@P6GXXZ0@Z @ 0x6997B743 (--0AutoProviderRegistrar@@QAE@P6GXXZ0@Z.c)
 *     _McGenEventTracingRegister@16 @ 0x699A5740 (_McGenEventTracingRegister@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McGenEventTracingRegister@16 @ 0x699A5740 (_McGenEventTracingRegister@16.c)
 */

ULONG __stdcall McGenEventTracingRegister(
        const GUID *a1,
        WMIDPREQUEST RequestAddress,
        PVOID RequestContext,
        _DWORD *a4)
{
  _QWORD *RegHandle; // ecx
  GUID *v5; // edx
  ULONG (__cdecl *v6)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID); // ebx
  PVOID v7; // edi
  int v8; // esi
  int v10; // eax
  HMODULE ModuleHandleW; // edi
  const GUID *v13; // eax
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [esp+Ch] [ebp-12Ch] BYREF
  LPCGUID ControlGuid; // [esp+14h] [ebp-124h]
  PVOID v16; // [esp+18h] [ebp-120h]
  BOOL v17; // [esp+1Ch] [ebp-11Ch]
  _OSVERSIONINFOW VersionInformation; // [esp+20h] [ebp-118h] BYREF

  RegHandle = a4;
  v5 = (GUID *)a1;
  v6 = RequestAddress;
  v7 = RequestContext;
  v8 = 0;
  ControlGuid = a1;
  v16 = RequestContext;
  TraceGuidReg.RegHandle = a4;
  if ( !a4 )
    return 87;
  v10 = a4[1] | *a4;
  if ( *(_QWORD *)a4 )
    return v8;
  v17 = 0;
  if ( McGenTracingSupportInit == (_BYTE)v10 )
  {
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( GetVersionExW(&VersionInformation) )
    {
      McGenPreVista = VersionInformation.dwMajorVersion < 6;
      v17 = VersionInformation.dwMajorVersion > 6
         || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1;
      if ( VersionInformation.dwMajorVersion < 6 )
        goto LABEL_21;
    }
    ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
    if ( ModuleHandleW || v17 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0 )
    {
      PfnEventWrite = (int)GetProcAddress(ModuleHandleW, "EventWrite");
      if ( PfnEventWrite )
      {
        PfnEventRegister = (int (__stdcall *)(void *, WMIDPREQUEST, PVOID, int))GetProcAddress(
                                                                                  ModuleHandleW,
                                                                                  "EventRegister");
        if ( PfnEventRegister )
        {
          PfnEventUnregister = (int (__thiscall *)(_DWORD, _DWORD, _DWORD))GetProcAddress(
                                                                             ModuleHandleW,
                                                                             "EventUnregister");
          if ( PfnEventUnregister )
            goto LABEL_20;
        }
        PfnEventRegister = McGenEventTracingRegister;
      }
    }
    McGenPreVista = 1;
LABEL_20:
    v7 = v16;
LABEL_21:
    RegHandle = TraceGuidReg.RegHandle;
    v5 = (GUID *)ControlGuid;
    McGenTracingSupportInit = 1;
  }
  if ( !McGenPreVista )
  {
    if ( !RequestAddress )
      v6 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))McGenControlCallbackV2;
    return PfnEventRegister(v5, v6, v7, (int)RegHandle);
  }
  if ( v7 )
  {
    TraceGuidReg.RegHandle = 0;
    v13 = ControlGuid;
    *RegHandle = (int)v7;
    TraceGuidReg.Guid = v13;
    if ( !RequestAddress )
      v6 = McGenControlCallback;
    return RegisterTraceGuidsW(v6, v7, v13, 1u, &TraceGuidReg, 0, 0, (PTRACEHANDLE)v7);
  }
  return 87;
}

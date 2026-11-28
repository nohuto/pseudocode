/*
 * XREFs of GetModuleHandleW @ 0x180026B80
 * Callers:
 *     GetModuleHandleA @ 0x180026B20 (GetModuleHandleA.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800304A0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     RtlAreLongPathsEnabled @ 0x180031DFC (RtlAreLongPathsEnabled.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800634BC (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1800637C0 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     RtlpKernelSupportsTimeZoneVirtualization @ 0x1800B3D24 (RtlpKernelSupportsTimeZoneVirtualization.c)
 *     wil_details_GetNtDllModuleHandle @ 0x1800E3DBC (wil_details_GetNtDllModuleHandle.c)
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x1800EA530 (-WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  HMODULE v1; // rbx
  NTSTATUS v2; // eax
  int v3; // edi
  HMODULE v4; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  RtlInitUnicodeString(&DestinationString, lpModuleName);
  v2 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  v3 = v2;
  if ( v2 < 0 )
  {
    BaseSetLastNTError((unsigned int)v2);
    v4 = 0LL;
  }
  else
  {
    v4 = (HMODULE)DllHandle;
  }
  if ( v3 >= 0 )
    return v4;
  return v1;
}

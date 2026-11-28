/*
 * XREFs of wil_details_RtlSubscribeWnfStateChangeNotification @ 0x180120878
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x1800B0E50 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800B5A94 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_RtlSubscribeWnfStateChangeNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD, __int64, __int64, _QWORD, _DWORD, _DWORD); // r10
  HMODULE NtDllModuleHandle; // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, _QWORD, _DWORD, _DWORD))g_wil_details_pfnRtlSubscribeWnfStateChangeNotification;
  if ( g_wil_details_pfnRtlSubscribeWnfStateChangeNotification )
    return v5(a1, a2, a3, a4, a5, 0LL, 0, 0);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  g_wil_details_pfnRtlSubscribeWnfStateChangeNotification = (__int64)GetProcAddress(
                                                                       NtDllModuleHandle,
                                                                       "RtlSubscribeWnfStateChangeNotification");
  v5 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, _QWORD, _DWORD, _DWORD))g_wil_details_pfnRtlSubscribeWnfStateChangeNotification;
  if ( g_wil_details_pfnRtlSubscribeWnfStateChangeNotification )
    return v5(a1, a2, a3, a4, a5, 0LL, 0, 0);
  else
    return 3221225785LL;
}

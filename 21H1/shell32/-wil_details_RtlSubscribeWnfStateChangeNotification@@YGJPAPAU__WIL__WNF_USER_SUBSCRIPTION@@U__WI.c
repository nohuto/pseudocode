/*
 * XREFs of ?wil_details_RtlSubscribeWnfStateChangeNotification@@YGJPAPAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF_STATE_NAME@@KP6GJ1KPAU__WIL__WNF_TYPE_ID@@PAXPBXK@Z32KK@Z @ 0x6996423D
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU__WIL__WNF_USER_SUBSCRIPTION@@P6GXPAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PAX@Z @ 0x6998290D (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV-$unique_any_t@V.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall wil_details_RtlSubscribeWnfStateChangeNotification(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        int a9)
{
  NTSTATUS (__cdecl *RtlSubscribeWnfStateChangeNotification)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG); // esi
  HMODULE ModuleHandleW; // eax

  RtlSubscribeWnfStateChangeNotification = (NTSTATUS (__cdecl *)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG))g_wil_details_pfnRtlSubscribeWnfStateChangeNotification;
  if ( g_wil_details_pfnRtlSubscribeWnfStateChangeNotification )
    return ((int (__thiscall *)(NTSTATUS (__cdecl *)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG), int, unsigned int, int, int, int, int, _DWORD, _DWORD, _DWORD))RtlSubscribeWnfStateChangeNotification)(
             RtlSubscribeWnfStateChangeNotification,
             a1,
             a8,
             a9,
             a2,
             a3,
             a4,
             0,
             0,
             0);
  ModuleHandleW = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  RtlSubscribeWnfStateChangeNotification = (NTSTATUS (__cdecl *)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG))GetProcAddress(ModuleHandleW, "RtlSubscribeWnfStateChangeNotification");
  g_wil_details_pfnRtlSubscribeWnfStateChangeNotification = (int (__stdcall __high *)(struct __WIL__WNF_USER_SUBSCRIPTION **, struct __WIL__WNF_STATE_NAME, unsigned int, int (__stdcall __high *)(struct __WIL__WNF_STATE_NAME, unsigned int, struct __WIL__WNF_TYPE_ID *, void *, const void *, unsigned int), void *, struct __WIL__WNF_TYPE_ID *, unsigned int, unsigned int))RtlSubscribeWnfStateChangeNotification;
  if ( RtlSubscribeWnfStateChangeNotification )
    return ((int (__thiscall *)(NTSTATUS (__cdecl *)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG), int, unsigned int, int, int, int, int, _DWORD, _DWORD, _DWORD))RtlSubscribeWnfStateChangeNotification)(
             RtlSubscribeWnfStateChangeNotification,
             a1,
             a8,
             a9,
             a2,
             a3,
             a4,
             0,
             0,
             0);
  else
    return -1073741511;
}

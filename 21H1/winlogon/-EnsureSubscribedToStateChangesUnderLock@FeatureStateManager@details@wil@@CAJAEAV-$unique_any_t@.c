/*
 * XREFs of ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PEAX@Z @ 0x14000A938
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x14000A854 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 * Callees:
 *     ?UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x14000CBAC (-UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
        wil::details **a1,
        __int64 a2,
        __int64 a3)
{
  bool v3; // zf
  int (*ProcAddress)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *); // rax
  HMODULE ModuleHandleW; // rax
  wil::details *v8; // rsi
  FARPROC v9; // rax
  unsigned int v10; // esi
  __int64 v11; // rbx
  HMODULE v12; // rax
  DWORD LastError; // ebx
  struct __WIL__WNF_USER_SUBSCRIPTION *v15; // rdx
  unsigned int v16; // [rsp+50h] [rbp-38h] BYREF
  int v17; // [rsp+54h] [rbp-34h] BYREF
  __int64 v18; // [rsp+58h] [rbp-30h] BYREF

  v3 = *a1 == 0LL;
  v18 = a2;
  if ( !v3 )
    return 0LL;
  v16 = 0;
  v17 = 0;
  ProcAddress = g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData )
    goto LABEL_6;
  ModuleHandleW = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))GetProcAddress(ModuleHandleW, "NtQueryWnfStateData");
  g_wil_details_pfnNtQueryWnfStateData = ProcAddress;
  if ( ProcAddress )
LABEL_6:
    ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, unsigned int *, _QWORD, int *))ProcAddress)(
      &v18,
      0LL,
      0LL,
      &v16,
      0LL,
      &v17);
  v8 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    wil::details::UnsubscribeWilWnf(v8, v15);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  v9 = (FARPROC)g_wil_details_pfnRtlSubscribeWnfStateChangeNotification;
  v10 = v16;
  v11 = v18;
  if ( g_wil_details_pfnRtlSubscribeWnfStateChangeNotification )
    return ((__int64 (__fastcall *)(wil::details **, __int64, _QWORD, void *, __int64, _QWORD, _DWORD, _DWORD))v9)(
             a1,
             v11,
             v10,
             &_lambda_0ae89f7ca77040da3af7dd229dfecfb4_::_lambda_invoker_cdecl_,
             a3,
             0LL,
             0,
             0);
  v12 = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    v12 = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = v12;
  }
  v9 = GetProcAddress(v12, "RtlSubscribeWnfStateChangeNotification");
  g_wil_details_pfnRtlSubscribeWnfStateChangeNotification = (int (__high *)(struct __WIL__WNF_USER_SUBSCRIPTION **, struct __WIL__WNF_STATE_NAME, unsigned int, int (__high *)(struct __WIL__WNF_STATE_NAME, unsigned int, struct __WIL__WNF_TYPE_ID *, void *, const void *, unsigned int), void *, struct __WIL__WNF_TYPE_ID *, unsigned int, unsigned int))v9;
  if ( v9 )
    return ((__int64 (__fastcall *)(wil::details **, __int64, _QWORD, void *, __int64, _QWORD, _DWORD, _DWORD))v9)(
             a1,
             v11,
             v10,
             &_lambda_0ae89f7ca77040da3af7dd229dfecfb4_::_lambda_invoker_cdecl_,
             a3,
             0LL,
             0,
             0);
  else
    return 3221225785LL;
}

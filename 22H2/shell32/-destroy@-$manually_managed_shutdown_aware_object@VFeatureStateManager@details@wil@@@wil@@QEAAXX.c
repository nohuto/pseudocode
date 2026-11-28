/*
 * XREFs of ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180091CC4
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x180162780 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180022AC0 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18008F3A8 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??1SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180091EC8 (--1SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800B0DF4 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800C7DD0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ @ 0x1801DB6E4 (-Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801DD658 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil@@YAX0@ZU-$i.c)
 *     ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x1801E4AE4 (--_G-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1801E50E0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z @ 0x1801E59E0 (-UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z.c)
 *     ?UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1801E5AD0 (-UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z.c)
 *     ?UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x1801E5B00 (-UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 */

void __fastcall wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::destroy(
        wil *a1,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  _DWORD *v2; // rbx
  bool v3; // zf
  int v4; // eax
  _TP_TIMER *v5; // rdi
  _TP_TIMER *v6; // rdi
  DirectUI *v7; // rcx
  DirectUI *v8; // rcx
  void *v9; // rdx
  wil *v10; // rcx
  DWORD LastError; // ebx
  DWORD v12; // ebx
  void *v13; // rdx
  HANDLE v14; // rax
  wil::details *v15; // rcx
  HANDLE ProcessHeap; // rax
  wil::details *v17; // [rsp+38h] [rbp-49h] BYREF
  wil::details *v18[17]; // [rsp+40h] [rbp-41h] BYREF

  if ( wil::details::g_processShutdownInProgress )
    goto LABEL_2;
  v4 = (int)wil::details::g_pfnDllShutdownInProgress;
  if ( wil::details::g_pfnDllShutdownInProgress )
    v4 = wil::details::g_pfnDllShutdownInProgress();
  if ( v4 )
  {
LABEL_2:
    v2 = lpMem;
    wil::details::g_featureStateManager = 0;
    if ( !lpMem )
      return;
    if ( !wil::ProcessShutdownInProgress(a1) )
    {
      wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        v2 + 2,
        v18);
      v3 = (*v2)-- == 1;
      if ( v3 )
      {
        wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::SemaphoreValue *)(v2 + 4));
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>::reset(
          v18,
          0LL);
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::`scalar deleting destructor'(v2);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v2);
      }
      v15 = v18[0];
LABEL_38:
      if ( v15 )
        wil::details::ReleaseMutex(v15, v13);
      return;
    }
LABEL_4:
    v3 = (*v2)-- == 1;
    if ( v3 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(v2 + 8));
    return;
  }
  v5 = xmmword_1807018C8;
  wil::details::g_featureStateManager = 0;
  if ( xmmword_1807018C8 )
  {
    v18[9] = xmmword_1807018C8;
    v18[1] = (wil::details *)wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v5);
    SetLastError(LastError);
  }
  xmmword_1807018C8 = 0LL;
  v6 = *(&xmmword_1807018C8 + 1);
  if ( *(&xmmword_1807018C8 + 1) )
  {
    v18[10] = *(&xmmword_1807018C8 + 1);
    v18[2] = (wil::details *)wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    v12 = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v6);
    SetLastError(v12);
  }
  v7 = qword_1807019A8;
  qword_1807019A8 = 0LL;
  *(&xmmword_1807018C8 + 1) = 0LL;
  if ( v7 )
    DirectUI::HFree(v7, a2);
  if ( xmmword_180701988 )
  {
    v18[11] = (wil::details *)xmmword_180701988;
    v18[3] = (wil::details *)wil::details::UnsubscribeProcessWideUsageFlush;
    wil::details::UnsubscribeProcessWideUsageFlush(xmmword_180701988, a2);
  }
  v8 = (DirectUI *)*((_QWORD *)&xmmword_180701978 + 1);
  *((_QWORD *)&xmmword_180701978 + 1) = 0LL;
  if ( v8 )
    DirectUI::HFree(v8, a2);
  DeleteCriticalSection(&stru_180701940);
  if ( qword_180701938 )
  {
    v18[12] = qword_180701938;
    v18[4] = (wil::details *)wil::details::UnregisterWilFeatureConfigurationChange;
    wil::details::UnregisterWilFeatureConfigurationChange(qword_180701938, v9);
  }
  if ( *(&xmmword_180701928 + 1) )
  {
    v18[13] = *(&xmmword_180701928 + 1);
    v18[5] = (wil::details *)wil::details::UnsubscribeWilWnf;
    wil::details::UnsubscribeWilWnf(*(&xmmword_180701928 + 1), (struct __WIL__WNF_USER_SUBSCRIPTION *)v9);
  }
  if ( xmmword_180701928 )
  {
    v18[14] = xmmword_180701928;
    v18[6] = (wil::details *)wil::details::UnsubscribeWilWnf;
    wil::details::UnsubscribeWilWnf(xmmword_180701928, (struct __WIL__WNF_USER_SUBSCRIPTION *)v9);
  }
  wil::details_abi::SubscriptionList::~SubscriptionList(&stru_1807018E0);
  if ( *(&xmmword_1807018C8 + 1) )
  {
    v18[15] = *(&xmmword_1807018C8 + 1);
    v18[7] = (wil::details *)wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(*(&xmmword_1807018C8 + 1));
  }
  v10 = xmmword_1807018C8;
  if ( xmmword_1807018C8 )
  {
    v18[16] = xmmword_1807018C8;
    v18[8] = (wil::details *)wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(xmmword_1807018C8);
  }
  v2 = lpMem;
  if ( lpMem )
  {
    if ( !wil::ProcessShutdownInProgress(v10) )
    {
      wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        v2 + 2,
        &v17);
      v3 = (*v2)-- == 1;
      if ( v3 )
      {
        wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::SemaphoreValue *)(v2 + 4));
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>::reset(
          &v17,
          0LL);
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::`scalar deleting destructor'(v2);
        v14 = GetProcessHeap();
        HeapFree(v14, 0, v2);
      }
      v15 = v17;
      goto LABEL_38;
    }
    goto LABEL_4;
  }
}

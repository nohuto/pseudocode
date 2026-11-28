/*
 * XREFs of ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x14002A14C
 * Callers:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x14002A02C (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004050 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1400176F0 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ??1SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x14002A2D4 (--1SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x140030B50 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x140030EE4 (-UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z.c)
 *     ?UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x140031478 (-UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 *     ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z @ 0x1400314CC (-UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::FeatureStateManager::~FeatureStateManager(
        wil::details::FeatureStateManager *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  _TP_TIMER *v3; // rsi
  DWORD LastError; // ebx
  _TP_TIMER *v5; // rsi
  void *v6; // rcx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v7; // rcx
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  void *v10; // rdx
  wil::details *v11; // rcx
  wil::details *v12; // rcx
  wil::details *v13; // rcx
  _TP_TIMER *v14; // rcx
  _TP_TIMER *v15; // rcx
  char *v16; // rcx
  DWORD v17; // ebx

  *(_BYTE *)this = 0;
  v3 = (_TP_TIMER *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v3);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 6) = 0LL;
  v5 = (_TP_TIMER *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    v17 = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v5);
    SetLastError(v17);
  }
  *((_QWORD *)this + 7) = 0LL;
  v6 = (void *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v6 )
    MemoryFree(v6);
  v7 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)*((_QWORD *)this + 30);
  if ( v7 )
    wil::details::UnsubscribeProcessWideUsageFlush(v7, a2);
  v8 = (void *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = 0LL;
  if ( v8 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v11 = (wil::details *)*((_QWORD *)this + 20);
  if ( v11 )
    wil::details::UnregisterWilFeatureConfigurationChange(v11, v10);
  v12 = (wil::details *)*((_QWORD *)this + 19);
  if ( v12 )
    wil::details::UnsubscribeWilWnf(v12, (struct __WIL__WNF_USER_SUBSCRIPTION *)v10);
  v13 = (wil::details *)*((_QWORD *)this + 18);
  if ( v13 )
    wil::details::UnsubscribeWilWnf(v13, (struct __WIL__WNF_USER_SUBSCRIPTION *)v10);
  wil::details_abi::SubscriptionList::~SubscriptionList((wil::details::FeatureStateManager *)((char *)this + 72));
  v14 = (_TP_TIMER *)*((_QWORD *)this + 7);
  if ( v14 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v14);
  v15 = (_TP_TIMER *)*((_QWORD *)this + 6);
  if ( v15 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v15);
  v16 = (char *)*((_QWORD *)this + 2);
  if ( v16 )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(v16);
}

/*
 * XREFs of ??1FeatureStateManager@details@wil@@QAE@XZ @ 0x10125C43
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x1017C510 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x10125AA6 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?UnregisterWilFeatureConfigurationChange@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1012B0E1 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-UnregisterWilFeatureConfig.c)
 */

void __thiscall wil::details::FeatureStateManager::~FeatureStateManager(wil::details::FeatureStateManager *this)
{
  void *v2; // ecx
  void *v3; // ecx
  void *v4; // eax
  HANDLE ProcessHeap; // eax
  void *v6; // eax
  HANDLE v7; // eax
  void *v8; // eax
  HANDLE v9; // eax
  char *v10; // ecx
  void *v11; // [esp-4h] [ebp-18h]
  void *v12; // [esp-4h] [ebp-18h]
  void *v13; // [esp-4h] [ebp-18h]
  void (__stdcall *v14)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *); // [esp+Ch] [ebp-8h] BYREF
  void (__cdecl *v15)(PTP_TIMER); // [esp+10h] [ebp-4h] BYREF

  *(_BYTE *)this = 0;
  v2 = (void *)*((_DWORD *)this + 6);
  if ( v2 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v2);
  *((_DWORD *)this + 6) = 0;
  v3 = (void *)*((_DWORD *)this + 7);
  if ( v3 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v3);
  *((_DWORD *)this + 7) = 0;
  v4 = (void *)*((_DWORD *)this + 36);
  *((_DWORD *)this + 36) = 0;
  if ( v4 )
  {
    v11 = v4;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v11);
  }
  v6 = (void *)*((_DWORD *)this + 32);
  *((_DWORD *)this + 32) = 0;
  if ( v6 )
  {
    v12 = v6;
    v7 = GetProcessHeap();
    HeapFree(v7, 0, v12);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 92));
  v8 = (void *)*((_DWORD *)this + 22);
  *((_DWORD *)this + 22) = 0;
  if ( v8 )
  {
    v13 = v8;
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v13);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 52));
  if ( *((_DWORD *)this + 12) )
  {
    v15 = (void (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 12);
    v14 = wil::details::UnsubscribeProcessWideUsageFlush;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::UnregisterWilFeatureConfigurationChange(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::UnregisterWilFeatureConfigurationChange(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>((char *)this + 44);
  if ( *((_DWORD *)this + 10) )
  {
    v14 = (void (__stdcall *)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))*((_DWORD *)this + 10);
    v15 = (void (__cdecl *)(PTP_TIMER))wil::details::UnsubscribeWilWnf;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v14);
  }
  if ( *((_DWORD *)this + 9) )
  {
    v14 = (void (__stdcall *)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))*((_DWORD *)this + 9);
    v15 = (void (__cdecl *)(PTP_TIMER))wil::details::UnsubscribeWilWnf;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v14);
  }
  if ( *((_DWORD *)this + 7) )
  {
    v14 = (void (__stdcall *)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))*((_DWORD *)this + 7);
    v15 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v14);
  }
  if ( *((_DWORD *)this + 6) )
  {
    v14 = (void (__stdcall *)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))*((_DWORD *)this + 6);
    v15 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v14);
  }
  v10 = (char *)*((_DWORD *)this + 2);
  if ( v10 )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(v10, this);
}

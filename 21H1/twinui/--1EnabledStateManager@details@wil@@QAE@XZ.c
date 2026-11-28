/*
 * XREFs of ??1EnabledStateManager@details@wil@@QAE@XZ @ 0x10125D75
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x1017C4F0 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ @ 0x100CFB25 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::EnabledStateManager::~EnabledStateManager(wil::details::EnabledStateManager *this)
{
  void *v2; // ecx
  void *v3; // eax
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  HANDLE v6; // eax
  void *v7; // [esp-4h] [ebp-18h]
  void *v8; // [esp-4h] [ebp-18h]
  void (__stdcall *v9)(wil::details *__hidden, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *); // [esp+Ch] [ebp-8h] BYREF
  void (__cdecl *v10)(PTP_TIMER); // [esp+10h] [ebp-4h] BYREF

  *(_BYTE *)this = 0;
  v2 = (void *)*((_DWORD *)this + 2);
  if ( v2 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v2);
  *((_DWORD *)this + 2) = 0;
  *(_BYTE *)this = 0;
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock(this);
  v3 = (void *)*((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = 0;
  if ( v3 )
  {
    v7 = v3;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
  v5 = (void *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
  if ( v5 )
  {
    v8 = v5;
    v6 = GetProcessHeap();
    HeapFree(v6, 0, v8);
  }
  if ( *((_DWORD *)this + 6) )
  {
    v10 = (void (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 6);
    v9 = wil::details::WilApi_UnsubscribeFeatureStateChangeNotification;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  if ( *((_DWORD *)this + 5) )
  {
    v9 = (void (__stdcall *)(wil::details *__hidden, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))*((_DWORD *)this + 5);
    v10 = (void (__cdecl *)(PTP_TIMER))wil::details::WilApi_UnsubscribeFeatureStateChangeNotification;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v9);
  }
  if ( *((_DWORD *)this + 2) )
  {
    v9 = (void (__stdcall *)(wil::details *__hidden, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))*((_DWORD *)this + 2);
    v10 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v9);
  }
}

/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAU_TP_TIMER@@@Z @ 0x1019ECF5
 * Callers:
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ @ 0x1019EAEE (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x1019EBD9 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPo_ea_1019EBD9.c)
 */

void *__thiscall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        void **this,
        void *a2)
{
  void *v3; // ecx
  void *result; // eax

  v3 = *this;
  if ( v3 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v3);
  result = a2;
  *this = a2;
  return result;
}

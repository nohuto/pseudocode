/*
 * XREFs of ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ @ 0x100CF558
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF3FA (-_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?Close@CShellExperienceDispatcher@@UAGJXZ @ 0x100EBED0 (-Close@CShellExperienceDispatcher@@UAGJXZ.c)
 *     ?Invoke@CShellExperienceDispatcher@@UAGJXZ @ 0x1019E310 (-Invoke@CShellExperienceDispatcher@@UAGJXZ.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x1019EBD9 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPo_ea_1019EBD9.c)
 */

void __thiscall CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer(CShellExperienceDispatcher *this)
{
  UINT_PTR v2; // [esp-4h] [ebp-8h]

  if ( *((_DWORD *)this + 42) )
  {
    LODWORD(v2) = *((_DWORD *)this + 42);
    KillTimer(0, v2);
    *((_DWORD *)this + 42) = 0;
  }
  else if ( *((_DWORD *)this + 43) )
  {
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset();
    *((_DWORD *)this + 43) = 0;
  }
}

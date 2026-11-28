/*
 * XREFs of ?delete_event_watcher_state@details@wil@@YGXPAUevent_watcher_state@12@@Z @ 0x101B41D3
 * Callers:
 *     ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJPAX$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x101138C6 (-create_take_hevent_ownership@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PAUevent_wa.c)
 *     ??1CApplicabilityCacheMonitor@@EAE@XZ @ 0x101B40F5 (--1CApplicabilityCacheMonitor@@EAE@XZ.c)
 * Callees:
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __stdcall wil::details::delete_event_watcher_state(
        wil::details *this,
        struct wil::details::event_watcher_state *a2)
{
  void (__cdecl *v2)(PTP_WAIT); // [esp+4h] [ebp-8h] BYREF
  void (__stdcall *v3)(HANDLE, void *); // [esp+8h] [ebp-4h] BYREF

  if ( this )
  {
    if ( *((_DWORD *)this + 19) )
    {
      v3 = (void (__stdcall *)(HANDLE, void *))*((_DWORD *)this + 19);
      v2 = wil::details::DestroyThreadPoolWait<0>::Destroy;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
    }
    if ( *((_DWORD *)this + 18) )
    {
      v2 = (void (__cdecl *)(PTP_WAIT))*((_DWORD *)this + 18);
      v3 = wil::details::CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v2);
    }
    wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(this);
    operator delete(this);
  }
}

/*
 * XREFs of ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJ$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x101134CC
 * Callers:
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QAEJXZ @ 0x1011344D (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QAEJXZ.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJPAX$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x101138C6 (-create_take_hevent_ownership@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PAUevent_wa.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (__stdcall *)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
        void *this,
        int a2)
{
  HANDLE v2; // esi
  HANDLE Event; // edi
  int LastErrorFailHr; // edi
  HANDLE v7; // [esp-8h] [ebp-1Ch]
  void (__stdcall *v8)(HANDLE, void *); // [esp+Ch] [ebp-8h] BYREF
  HANDLE v9; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  Event = CreateEventExW(0, 0, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v2 = Event;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
  }
  if ( LastErrorFailHr >= 0 )
  {
    v7 = v2;
    v2 = 0;
    LastErrorFailHr = wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (__stdcall *)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_take_hevent_ownership(
                        this,
                        v7,
                        a2);
  }
  if ( v2 )
  {
    v9 = v2;
    v8 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  return LastErrorFailHr;
}

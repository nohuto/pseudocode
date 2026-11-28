/*
 * XREFs of ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJPAX$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x101138C6
 * Callers:
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJ$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x101134CC (-create@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PAUevent_watcher_state@details@wi.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     ??0?$function@$$A6GXXZ@wistd@@QAE@$$QAV01@@Z @ 0x100ECF54 (--0-$function@$$A6GXXZ@wistd@@QAE@$$QAV01@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?close_reset@?$resource_policy@PAU_TP_WAIT@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_WAIT@@@Z @ 0x101B41A4 (-close_reset@-$resource_policy@PAU_TP_WAIT@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolWait@$0A@@d.c)
 *     ?delete_event_watcher_state@details@wil@@YGXPAUevent_watcher_state@12@@Z @ 0x101B41D3 (-delete_event_watcher_state@details@wil@@YGXPAUevent_watcher_state@12@@Z.c)
 */

int __thiscall wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (__stdcall *)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_take_hevent_ownership(
        wil::details **this,
        wil::details **a2,
        int a3)
{
  wil::details **v3; // esi
  wil::details **v4; // edi
  _DWORD *v5; // eax
  _DWORD *v6; // ebx
  int LastError; // edi
  wil::details ***v8; // edx
  wil::details **v9; // ecx
  PTP_WAIT ThreadpoolWait; // eax
  int v12; // ecx
  DWORD v13; // edi
  void *v14; // [esp+0h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-34h]
  const char *v16; // [esp+8h] [ebp-30h]
  void (__stdcall *v17)(HANDLE, void *); // [esp+10h] [ebp-28h] BYREF
  wil::details **v18; // [esp+14h] [ebp-24h] BYREF
  wil::details *v19; // [esp+18h] [ebp-20h] BYREF
  wil::details **v20; // [esp+1Ch] [ebp-1Ch] BYREF
  void (__stdcall *v21)(HANDLE, void *); // [esp+20h] [ebp-18h] BYREF
  int v22; // [esp+24h] [ebp-14h] BYREF
  int (__cdecl *v23)(PTP_WAIT); // [esp+28h] [ebp-10h] BYREF
  int v24; // [esp+2Ch] [ebp-Ch] BYREF
  void (__stdcall *v25)(HANDLE, void *); // [esp+30h] [ebp-8h] BYREF
  wil::details **v26; // [esp+34h] [ebp-4h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v3 = a2;
  v4 = this;
  v20 = this;
  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v14,
      (unsigned int)v15,
      v16);
    __debugbreak();
  }
  v5 = operator new(0x50u, (const struct std::nothrow_t *)std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    wistd::function<void __stdcall (void)>::function<void __stdcall (void)>(v5, a3);
    v6[18] = a2;
    v3 = 0;
    v6[19] = 0;
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      3637,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (void *)0x8007000E,
      (unsigned int)v14,
      v15,
      (int)v16);
    if ( !v3 )
      return LastError;
    v26 = v3;
    v8 = &v26;
    v25 = wil::details::CloseHandle;
    v9 = (wil::details **)&v25;
LABEL_8:
    wistd::invoke<int (__stdcall *)(void *),void * &>(v9, v8);
    return LastError;
  }
  ThreadpoolWait = CreateThreadpoolWait(
                     wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (__stdcall *)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::wait_callback,
                     v6,
                     0);
  v12 = v6[19];
  v25 = (void (__stdcall *)(HANDLE, void *))ThreadpoolWait;
  if ( v12 )
  {
    wil::details::resource_policy<_TP_WAIT *,void (__stdcall *)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned int,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>::close_reset();
    ThreadpoolWait = (PTP_WAIT)v25;
  }
  v6[19] = ThreadpoolWait;
  if ( !ThreadpoolWait )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                  v14,
                  (unsigned int)v15,
                  v16);
    if ( v6[19] )
    {
      v24 = v6[19];
      v23 = wil::details::DestroyThreadPoolWait<0>::Destroy;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v24);
    }
    if ( v6[18] )
    {
      v22 = v6[18];
      v21 = wil::details::CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v22);
    }
    wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v6);
    operator delete(v6);
    if ( !v3 )
      return LastError;
    v20 = v3;
    v8 = &v20;
    v19 = (wil::details *)wil::details::CloseHandle;
    v9 = &v19;
    goto LABEL_8;
  }
  v19 = *v4;
  if ( v19 )
  {
    v13 = GetLastError();
    wil::details::delete_event_watcher_state(v19, (struct wil::details::event_watcher_state *)v14);
    SetLastError(v13);
    v4 = v20;
  }
  *v4 = (wil::details *)v6;
  SetThreadpoolWait((PTP_WAIT)v6[19], (HANDLE)v6[18], 0);
  if ( v3 )
  {
    v18 = v3;
    v17 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
  }
  return 0;
}

/*
 * XREFs of ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QAEJXZ @ 0x1011344D
 * Callers:
 *     ??$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101133EC (--$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJ$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x101134CC (-create@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PAUevent_watcher_state@details@wi.c)
 *     ??$QueueTask@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@Z @ 0x10113A4E (--$QueueTask@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall CApplicabilityCacheMonitor::RuntimeClassInitialize(CApplicabilityCacheMonitor *this)
{
  void *v2; // esi
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-60h]
  const char *v6; // [esp+4h] [ebp-5Ch]
  int v7; // [esp+8h] [ebp-58h]
  _DWORD v8[2]; // [esp+10h] [ebp-50h] BYREF
  _DWORD v9[17]; // [esp+18h] [ebp-48h] BYREF
  int retaddr; // [esp+64h] [ebp+4h]

  Windows::Internal::ComTaskPool::QueueTask<_lambda_3eba000322d4adceb7708cf622ecc6e9_>();
  v9[0] = &wistd::__function::__func<_lambda_dfd8b4a3d807ac0434855b03fc7f177a_,void __stdcall (void)>::`vftable';
  v9[14] = v9;
  v2 = (void *)wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (__stdcall *)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
                 (char *)this + 12,
                 v8);
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v8);
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      43,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicabilitycachemonitor\\lib\\applicabilitycachemonitor.cpp",
      v2,
      v5,
      v6,
      v7);
  }
  else
  {
    v3 = (void *)RegisterScaleChangeEvent(*(_DWORD *)(*((_DWORD *)this + 3) + 72), (char *)this + 16);
    v2 = v3;
    if ( (int)v3 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      44,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicabilitycachemonitor\\lib\\applicabilitycachemonitor.cpp",
      v3,
      v5,
      v6,
      v7);
  }
  return v2;
}

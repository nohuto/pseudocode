/*
 * XREFs of ??R?$function@$$A6GXXZ@wistd@@QBEXXZ @ 0x101244EB
 * Callers:
 *     _lambda_82b3372025ecc8f37cfe0175182105d0_::_lambda_invoker_stdcall_ @ 0x101246E0 (_lambda_82b3372025ecc8f37cfe0175182105d0_--_lambda_invoker_stdcall_.c)
 *     ?wait_callback@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x101B4230 (-wait_callback@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PAUevent_watcher_state@det.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::function<void __stdcall (void)>::operator()(_DWORD *this)
{
  int v1; // esi
  int (__thiscall *v2)(_DWORD); // edi

  v1 = this[16];
  if ( !v1 )
    __fastfail(7u);
  v2 = *(int (__thiscall **)(_DWORD))(*(_DWORD *)v1 + 16);
  if ( v2 == wistd::__function::__func__lambda_0a4e780f8659a94746e3e4f63ae33a3d__void___stdcall_void__::operator() )
    return wistd::__function::__func__lambda_0a4e780f8659a94746e3e4f63ae33a3d__void___stdcall_void__::operator()(this[16]);
  else
    return v2(this[16]);
}

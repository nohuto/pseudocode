/*
 * XREFs of _lambda_98d997a6f192b55911a08a2670c39f46_::operator() @ 0x10138C3E
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_98d997a6f192b55911a08a2670c39f46__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1013B410 (std--_Func_impl_std--_Callable_obj__lambda_98d997a6f192b55911a08a2670c39f46__0__std-_ea_1013B410.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SGXXZ @ 0x10139EB8 (-InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SGXXZ.c)
 *     ?_IsCanceled@_CancellationTokenState@details@pplx@@QAE_NXZ @ 0x1013B76E (-_IsCanceled@_CancellationTokenState@details@pplx@@QAE_NXZ.c)
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x1013BFBD (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UAGJXZ @ 0x102504B0 (-ClosePenWorkspace@CPenWorkspaceExperienceManager@@UAGJXZ.c)
 */

int __thiscall lambda_98d997a6f192b55911a08a2670c39f46_::operator()(CPenWorkspaceExperienceManager **this)
{
  pplx::details::_CancellationTokenState *v2; // ecx
  struct IInspectable *v4[3]; // [esp+10h] [ebp-10h] BYREF
  int v5; // [esp+1Ch] [ebp-4h]

  v4[0] = 0;
  v5 = 0;
  if ( Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(this + 1), v4) >= 0 && v4[0] )
  {
    v2 = this[2];
    if ( v2 && pplx::details::_CancellationTokenState::_IsCanceled(v2) )
      Concurrency::cancel_current_task();
    PWSExperienceManagerTelemetry::InkWorkspace_MenuTimeoutEvent();
    CPenWorkspaceExperienceManager::ClosePenWorkspace(*this);
  }
  v5 = -1;
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v4);
}

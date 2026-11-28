/*
 * XREFs of ??_GRefAndObject@?$shared_object@V?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x10340094
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsyncCallback@@@Z @ 0x103403F0 (-DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsync.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AX.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

int __thiscall wil::details::shared_object<wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        int this,
        int a2)
{
  _QWORD **v3; // eax

  wil::details::shared_buffer::reset((volatile signed __int32 **)(this + 148));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(this + 44));
  if ( *(_DWORD *)(this + 4) == 1 )
  {
    *(_DWORD *)(this + 4) = 2;
    v3 = (_QWORD **)wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(v3[1], (const GUID *)(this + 12));
  }
  *(_DWORD *)(this + 4) = 3;
  operator delete((void *)this);
  return this;
}

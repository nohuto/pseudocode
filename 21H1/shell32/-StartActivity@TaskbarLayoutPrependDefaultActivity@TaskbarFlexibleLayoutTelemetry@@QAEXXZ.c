/*
 * XREFs of ?StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QAEXXZ @ 0x699A18D1
 * Callers:
 *     ??$?0$$V@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@AAE@U?$integral_constant@D$0A@@wistd@@@Z @ 0x6999E275 (--$-0$$V@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@AAE@U-$integral_con.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x6990DD89 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x6991044E (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPro.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@TaskbarLogging@@KGPAV1@XZ @ 0x6998FE36 (-Instance@TaskbarLogging@@KGPAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x6999B6F4 (-LockExclusive@-$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x699A276A (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x69A2773E (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 */

void __thiscall TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::StartActivity(
        TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *this)
{
  _QWORD *v2; // edi
  DWORD CurrentThreadId; // eax
  int v4; // edx
  const GUID *v5; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-10h]
  int v7; // [esp+8h] [ebp-8h] BYREF
  int v8; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v7);
  _TlgActivityBase<wil::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::zInternalStart(*((_DWORD *)this + 6));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v7);
  v2 = (_QWORD *)*((_DWORD *)TaskbarLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v4 = *((_DWORD *)this + 6);
    v7 = CurrentThreadId;
    v8 = (int)`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v4 + 4) || _tlgGuidIsZero(v6) )
      v5 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>>(
      (int)v2,
      (unsigned __int8 *)byte_69871AB9,
      (LPCGUID)(v4 + 8),
      v5,
      &v8,
      (int)&v7);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)((char *)this + 4));
}

/*
 * XREFs of ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXII@Z @ 0x1024A8E9
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z @ 0x1024B295 (-TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x1019EB7F (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44@Z @ 0x1023C27F (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_.c)
 *     ?zInternalStart@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1024B6BE (-zInternalStart@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 */

void __thiscall SoftLandingTelemetry::EM_TransitionToStateActivity::StartActivity(
        SoftLandingTelemetry::EM_TransitionToStateActivity *this,
        unsigned int a2,
        unsigned int a3)
{
  _DWORD *v4; // edi
  DWORD CurrentThreadId; // eax
  int v6; // edx
  const GUID *v7; // ecx
  int v8; // [esp+8h] [ebp-10h] BYREF
  int v9; // [esp+Ch] [ebp-Ch] BYREF
  int v10; // [esp+10h] [ebp-8h] BYREF
  int v11; // [esp+14h] [ebp-4h] BYREF

  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v4 = (_DWORD *)*((_DWORD *)SoftLandingLogging::Instance() + 1);
  if ( *v4 > 5u )
  {
    v8 = a3;
    v9 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v6 = *((_DWORD *)this + 6);
    v10 = CurrentThreadId;
    v11 = (int)`CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v6 + 4) || _tlgGuidIsZero((_DWORD *)(v6 + 24)) )
      v7 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v4,
      (unsigned __int8 *)byte_100548ED,
      (LPCGUID)(v6 + 8),
      v7,
      &v11,
      (int)&v10,
      (int)&v9,
      (int)&v8);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SoftLandingTelemetry::EM_TransitionToStateActivity *)((char *)this + 4));
}

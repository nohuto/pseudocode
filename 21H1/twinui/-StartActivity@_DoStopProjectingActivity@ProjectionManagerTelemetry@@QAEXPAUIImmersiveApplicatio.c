/*
 * XREFs of ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0K@Z @ 0x10341662
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C (-_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009C8F4 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AX.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44ABU?$_tlgWrapSz@G@@@Z @ 0x1019D579 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@G@@@-$_tlgWriteTe.c)
 */

void __thiscall ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStopProjectingActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        unsigned int a4)
{
  _QWORD *v5; // edi
  DWORD CurrentThreadId; // edx
  const wchar_t *v7; // eax
  const GUID *v8; // eax
  int v9; // [esp+Ch] [ebp-14h] BYREF
  int v10; // [esp+10h] [ebp-10h] BYREF
  int v11; // [esp+14h] [ebp-Ch] BYREF
  int v12; // [esp+18h] [ebp-8h] BYREF
  int v13; // [esp+1Ch] [ebp-4h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v5 = (_QWORD *)*((_DWORD *)wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *(_DWORD *)v5 > 5u && _tlgKeywordOn(v5, 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    if ( a4 )
    {
      if ( a4 == 1 )
      {
        v7 = L"ProjectedViewClosed";
      }
      else if ( a4 == 2 )
      {
        v7 = L"PresenterClosed";
      }
      else
      {
        v7 = (const wchar_t *)L"Unknown";
      }
    }
    else
    {
      v7 = L"AppCallingAPI";
    }
    v9 = (int)v7;
    v10 = (int)a3;
    v11 = (int)a2;
    v12 = CurrentThreadId;
    v13 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    v8 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (int)v5,
      (unsigned __int8 *)&word_1006B01A,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v8,
      &v13,
      (int)&v12,
      (int)&v11,
      (int)&v10,
      (const WCHAR **)&v9);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProjectionManagerTelemetry::_DoStopProjectingActivity *)((char *)this + 4));
}

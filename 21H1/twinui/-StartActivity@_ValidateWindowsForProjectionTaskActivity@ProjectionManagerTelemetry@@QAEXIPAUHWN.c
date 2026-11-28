/*
 * XREFs of ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0@Z @ 0x10341803
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PAPAUIImmersiveApplication@@2PAW4GlomFlags@1@3@Z @ 0x10344C39 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1P.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009C8F4 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AX.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@33@Z @ 0x1033FAF4 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U1@U1@@-$_tlgWriteTe.c)
 *     ?GetTaskName@ProjectionManagerTelemetry@@CGPBGI@Z @ 0x10340C97 (-GetTaskName@ProjectionManagerTelemetry@@CGPBGI@Z.c)
 */

void __thiscall ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
        ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *this,
        char *a2,
        HWND a3,
        HWND a4)
{
  _QWORD *v5; // edi
  const GUID *v6; // eax
  int v7; // [esp+Ch] [ebp-24h] BYREF
  int v8; // [esp+10h] [ebp-20h] BYREF
  int TaskName; // [esp+14h] [ebp-1Ch] BYREF
  int CurrentThreadId; // [esp+18h] [ebp-18h] BYREF
  int v11; // [esp+1Ch] [ebp-14h] BYREF
  __int64 v12; // [esp+20h] [ebp-10h] BYREF
  __int64 v13; // [esp+28h] [ebp-8h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v5 = (_QWORD *)*((_DWORD *)wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *(_DWORD *)v5 > 5u && _tlgKeywordOn(v5, 0x200000000000LL) )
  {
    v12 = (int)a4;
    v13 = (int)a3;
    v7 = (int)&v12;
    v8 = (int)&v13;
    TaskName = (int)ProjectionManagerTelemetry::GetTaskName(a2);
    CurrentThreadId = GetCurrentThreadId();
    v11 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    v6 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>>(
      (int)v5,
      (unsigned __int8 *)dword_1006B1B4,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v6,
      &v11,
      (int)&CurrentThreadId,
      (const WCHAR **)&TaskName,
      (const WCHAR **)&v8,
      (const WCHAR **)&v7);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *)((char *)this + 4));
}

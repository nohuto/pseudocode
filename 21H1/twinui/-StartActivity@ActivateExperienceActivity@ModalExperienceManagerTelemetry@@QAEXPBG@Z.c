/*
 * XREFs of ?StartActivity@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QAEXPBG@Z @ 0x102CFED2
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ @ 0x10143A7D (-Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@@Z @ 0x101CE876 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate.c)
 *     ?zInternalStart@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x102D689B (-zInternalStart@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 */

void __thiscall ModalExperienceManagerTelemetry::ActivateExperienceActivity::StartActivity(
        ModalExperienceManagerTelemetry::ActivateExperienceActivity *this,
        const unsigned __int16 *a2)
{
  _QWORD *v3; // edi
  const GUID *v4; // eax
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  int CurrentThreadId; // [esp+10h] [ebp-8h] BYREF
  int v7; // [esp+14h] [ebp-4h] BYREF

  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v3 = (_QWORD *)*((_DWORD *)ModalExperienceManagerTelemetry::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x200000000000LL) )
  {
    v5 = (int)a2;
    CurrentThreadId = GetCurrentThreadId();
    v7 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    v4 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (int)v3,
      (unsigned __int8 *)byte_1005C6E3,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v4,
      &v7,
      (int)&CurrentThreadId,
      (const WCHAR **)&v5);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ModalExperienceManagerTelemetry::ActivateExperienceActivity *)((char *)this + 4));
}

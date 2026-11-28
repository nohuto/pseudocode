/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1025D500
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ @ 0x1009ED90 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100AD112 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x100AE227 (-reset@-$shared_object@V-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100CB665 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?UnstashPendingShow@CSingleViewShellExperience@@AAE?AW4ShowOptions@1@XZ @ 0x100D6A50 (-UnstashPendingShow@CSingleViewShellExperience@@AAE-AW4ShowOptions@1@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?ShowView@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DBB4 (-ShowView@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 *     ?StartActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QAEXPBG0I@Z @ 0x1025DE2C (-StartActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QAEXPBG0I@Z.c)
 *     ?Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QAEXI@Z @ 0x1025E3A1 (-Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QAEXI@Z.c)
 */

int __thiscall CSingleViewShellExperience::OnClientWindowReadyForPresentationChanged(
        CSingleViewShellExperience *this,
        int **a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  unsigned int v4; // ebx
  const unsigned __int16 *StringRawBuffer; // edi
  const unsigned __int16 *v6; // esi
  int v7; // ecx
  int v8; // eax
  struct SingleViewExperienceLogging *v9; // eax
  void **v12; // [esp+18h] [ebp-CCh] BYREF
  _BYTE v13[12]; // [esp+1Ch] [ebp-C8h] BYREF
  int v14; // [esp+28h] [ebp-BCh]
  int v15; // [esp+34h] [ebp-B0h]
  GUID v16; // [esp+3Ch] [ebp-A8h] BYREF
  _BYTE v17[104]; // [esp+5Ch] [ebp-88h] BYREF
  volatile signed __int32 *v18; // [esp+C4h] [ebp-20h] BYREF
  volatile signed __int32 *v19[5]; // [esp+D0h] [ebp-14h] BYREF

  v4 = *((_DWORD *)this + 5);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0);
  v6 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v12,
    (int)"OnClientWindowReadinessProcessed",
    v7);
  v12 = &SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::`vftable';
  SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::StartActivity(
    (SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *)&v12,
    v6,
    StringRawBuffer,
    v4);
  v19[4] = 0;
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  if ( SHIsSameObject(*((int ***)this + 3), a2) && *((_DWORD *)this + 11) == 1 )
  {
    v8 = CSingleViewShellExperience::UnstashPendingShow(this);
    CSingleViewShellExperience::ShowView(v8);
  }
  SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::Stop(
    (SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *)&v12,
    *((_DWORD *)this + 5));
  v12 = &SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v12);
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v19);
  wil::details::shared_buffer::reset(&v18);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
  if ( v15 == 1 )
  {
    v15 = 2;
    v9 = SingleViewExperienceLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v9 + 1), &v16);
  }
  v15 = 3;
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  return 0;
}

/*
 * XREFs of ?FindElementFromQuery@CSoftLandingUiaSearch@@UAGJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x103A3270
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1039646C (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1039766D (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1039BFF3 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1039D7F1 (-reset@-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0_ea_1039D7F1.c)
 *     ?StartActivity@FindUiaElement@SoftLandingTelemetry@@QAEXXZ @ 0x103A347E (-StartActivity@FindUiaElement@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x103A38A4 (-_FindRootElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIUIAut.c)
 */

int __stdcall CSoftLandingUiaSearch::FindElementFromQuery(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        struct IUIAutomationElement **a4,
        HWND *a5)
{
  int RootElement; // esi
  struct SoftLandingLogging *v6; // eax
  int v8; // [esp+0h] [ebp-E8h]
  void **v9; // [esp+1Ch] [ebp-CCh] BYREF
  _BYTE v10[12]; // [esp+20h] [ebp-C8h] BYREF
  int v11; // [esp+2Ch] [ebp-BCh]
  int v12; // [esp+38h] [ebp-B0h]
  GUID v13; // [esp+40h] [ebp-A8h] BYREF
  _BYTE v14[104]; // [esp+60h] [ebp-88h] BYREF
  volatile signed __int32 *v15; // [esp+C8h] [ebp-20h] BYREF
  volatile signed __int32 *v16; // [esp+D4h] [ebp-14h] BYREF
  int v17; // [esp+E4h] [ebp-4h]

  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v9,
    (int)"FindUiaElement",
    v8);
  v9 = &SoftLandingTelemetry::FindUiaElement::`vftable';
  SoftLandingTelemetry::FindUiaElement::StartActivity((SoftLandingTelemetry::FindUiaElement *)&v9);
  RootElement = CSoftLandingUiaSearch::_FindRootElement(this, a2, a3, a4, a5);
  if ( RootElement >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v9, 0);
    RootElement = 0;
  }
  v9 = &SoftLandingTelemetry::FindUiaElement::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v9);
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v16);
  v17 = 0;
  wil::details::shared_buffer::reset(&v15);
  v17 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
  if ( v12 == 1 )
  {
    v12 = 2;
    v6 = SoftLandingLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v6 + 1), &v13);
  }
  v12 = 3;
  if ( v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  return RootElement;
}

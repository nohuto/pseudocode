/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102D649A
 * Callers:
 *     ??1ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QAE@XZ @ 0x102CABD9 (--1ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QAE@XZ.c)
 *     ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QAE@XZ @ 0x102CAF75 (--1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QAE@XZ.c)
 *     ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QAE@XZ @ 0x102CB01D (--1ShowModalActivity@ModalExperienceManagerTelemetry@@QAE@XZ.c)
 *     ??1TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QAE@XZ @ 0x102CB136 (--1TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QAE@XZ.c)
 *     ??1ViewChangeActivity@ModalExperienceManagerTelemetry@@QAE@XZ @ 0x102CB197 (--1ViewChangeActivity@ModalExperienceManagerTelemetry@@QAE@XZ.c)
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102CC677 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UAGJPAUIApplicationView@@@Z @ 0x102D12F0 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UAGJPAUIApplicationView@@@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x102D2800 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AAEJPAUIClientWindowSt.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102D2EA0 (-_OnViewEvent@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z @ 0x102D5C70 (-_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ @ 0x10143A7D (-Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void __thiscall wil::details::shared_object<wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // ecx
  volatile signed __int32 *v3; // esi
  struct ModalExperienceManagerTelemetry *v4; // eax

  v2 = *this;
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd(v2, 0xFFFFFFFF) )
    {
      v3 = *this;
      if ( *this )
      {
        wil::details::shared_buffer::reset((volatile signed __int32 **)v3 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v3 + 11));
        if ( *((_DWORD *)v3 + 1) == 1 )
        {
          *((_DWORD *)v3 + 1) = 2;
          v4 = ModalExperienceManagerTelemetry::Instance();
          _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v4 + 1), (const GUID *)(v3 + 3));
        }
        *((_DWORD *)v3 + 1) = 3;
        operator delete((void *)v3);
      }
    }
    *this = 0;
  }
}

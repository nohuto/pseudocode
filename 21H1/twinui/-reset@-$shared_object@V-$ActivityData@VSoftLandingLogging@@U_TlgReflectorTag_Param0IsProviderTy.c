/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1024B65C
 * Callers:
 *     ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QAE@XZ @ 0x102486E2 (--1EM_TransitionToStateActivity@SoftLandingTelemetry@@QAE@XZ.c)
 *     ??1OnNewNotificationActivity@SoftLandingTelemetry@@QAE@XZ @ 0x10248743 (--1OnNewNotificationActivity@SoftLandingTelemetry@@QAE@XZ.c)
 *     ??1ShowViewExperience@SoftLandingTelemetry@@QAE@XZ @ 0x102487A4 (--1ShowViewExperience@SoftLandingTelemetry@@QAE@XZ.c)
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10248C69 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AAEJXZ @ 0x102496CF (-OnNewNotification@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?Show@CSoftLandingExperienceManager@@AAEJXZ @ 0x1024A7D6 (-Show@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z @ 0x1024B295 (-TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x1039CD1E (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPA.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x103A2444 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void __thiscall wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // ecx
  volatile signed __int32 *v3; // esi
  struct SoftLandingLogging *v4; // eax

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
          v4 = SoftLandingLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v4 + 1), (LPCGUID)(v3 + 3));
        }
        *((_DWORD *)v3 + 1) = 3;
        operator delete((void *)v3);
      }
    }
    *this = 0;
  }
}

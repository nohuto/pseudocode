/*
 * XREFs of ??0CPenWorkspaceExperienceManager@@QAE@XZ @ 0x101174C7
 * Callers:
 *     ??$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10116C2E (--$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Det.c)
 * Callees:
 *     ??0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x100FC147 (--0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     ??0CExperienceManagerAnimationHelper@@QAE@H@Z @ 0x101176AB (--0CExperienceManagerAnimationHelper@@QAE@H@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@WRL@Microsoft@@QAE@XZ @ 0x101377E2 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIPenWorkspaceExperienceManager@Experi.c)
 *     ??0cancellation_token_source@pplx@@QAE@XZ @ 0x10137E3F (--0cancellation_token_source@pplx@@QAE@XZ.c)
 */

CPenWorkspaceExperienceManager *__thiscall CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager(
        CPenWorkspaceExperienceManager *this)
{
  int v2; // edx
  CPenWorkspaceExperienceManager *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>();
  *(_DWORD *)this = &CPenWorkspaceExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager'};
  *((_DWORD *)this + 1) = &CPenWorkspaceExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>'};
  *((_DWORD *)this + 2) = &CPenWorkspaceExperienceManager::`vftable'{for `ILightDismissNotification'};
  *((_DWORD *)this + 3) = &CPenWorkspaceExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>'};
  *((_DWORD *)this + 4) = &CPenWorkspaceExperienceManager::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_DWORD *)this + 5) = &CPenWorkspaceExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>'};
  *((_DWORD *)this + 6) = &CPenWorkspaceExperienceManager::`vftable'{for `IActiveZBandNotificationForMonitor'};
  *((_DWORD *)this + 7) = &CPenWorkspaceExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>'};
  *((_DWORD *)this + 8) = &CPenWorkspaceExperienceManager::`vftable'{for `INotesManagerCallback'};
  *((_DWORD *)this + 9) = &CPenWorkspaceExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::System::Private::IPendingLaunch>'};
  *((_DWORD *)this + 12) = &CPenWorkspaceExperienceManager::`vftable';
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 18) = 0;
  CSingleViewShellExperience::CSingleViewShellExperience((float *)this + 20, (int)this + 48, 0);
  *((_DWORD *)this + 60) = 2578;
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 62) = 0;
  CExperienceManagerAnimationHelper::CExperienceManagerAnimationHelper(
    (CPenWorkspaceExperienceManager *)((char *)this + 252),
    56);
  CExperienceManagerAnimationHelper::CExperienceManagerAnimationHelper(
    (CPenWorkspaceExperienceManager *)((char *)this + 280),
    57);
  *((_WORD *)this + 154) = v2;
  *((_DWORD *)this + 78) = v2;
  *((_DWORD *)this + 79) = v2;
  *((_DWORD *)this + 80) = v2;
  *((_DWORD *)this + 81) = v2;
  *((_DWORD *)this + 82) = v2;
  *((_DWORD *)this + 83) = v2;
  *((_DWORD *)this + 84) = v2;
  *((_DWORD *)this + 85) = v2;
  *((_DWORD *)this + 86) = v2;
  *((_DWORD *)this + 87) = v2;
  *((_DWORD *)this + 88) = v2;
  *((_DWORD *)this + 89) = v2;
  memset((char *)this + 360, 0, 0x20u);
  *((_DWORD *)this + 98) = v2;
  *((_DWORD *)this + 99) = v2;
  *((_DWORD *)this + 100) = v2;
  *((_DWORD *)this + 101) = v2;
  *((_DWORD *)this + 102) = v2;
  *((_DWORD *)this + 103) = v2;
  *((_DWORD *)this + 104) = v2;
  *((_DWORD *)this + 105) = -1;
  *((_DWORD *)this + 106) = 3;
  *((_WORD *)this + 214) = v2;
  *((_DWORD *)this + 108) = _clock();
  *((_DWORD *)this + 109) = 0;
  *((_BYTE *)this + 440) = 0;
  *((_DWORD *)this + 111) = 0;
  *((_DWORD *)this + 112) = 0;
  *((_DWORD *)this + 113) = 0;
  *((_DWORD *)this + 114) = 0;
  *((_DWORD *)this + 115) = 0;
  *((_BYTE *)this + 468) = 0;
  pplx::cancellation_token_source::cancellation_token_source((CPenWorkspaceExperienceManager *)((char *)this + 472));
  result = this;
  *((_DWORD *)this + 30) = 13;
  return result;
}

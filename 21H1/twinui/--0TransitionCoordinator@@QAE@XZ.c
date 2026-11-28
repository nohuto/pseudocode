/*
 * XREFs of ??0TransitionCoordinator@@QAE@XZ @ 0x10118F8F
 * Callers:
 *     ??$MakeAndInitialize@VTransitionCoordinator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10118EC8 (--$MakeAndInitialize@VTransitionCoordinator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F4663 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@WRL@Microsoft@@QAE@XZ @ 0x1011900F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIT.c)
 */

TransitionCoordinator *__thiscall TransitionCoordinator::TransitionCoordinator(TransitionCoordinator *this)
{
  int v2; // ecx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>();
  *(_DWORD *)this = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>>'};
  *((_DWORD *)this + 3) = &TransitionCoordinator::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 4) = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 11) = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>>'};
  *((_DWORD *)this + 12) = &TransitionCoordinator::`vftable'{for `ITabletModeChangeListener'};
  *((_DWORD *)this + 13) = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>'};
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_WORD *)this + 42) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 1;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 25) = 31;
  *((_DWORD *)this + 28) = 0;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (TransitionCoordinator *)((char *)this + 116),
    (int)"TransitionCoordinationActivity",
    v2);
  *((_DWORD *)this + 29) = &TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
  return this;
}

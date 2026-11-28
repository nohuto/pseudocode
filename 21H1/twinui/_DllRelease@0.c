/*
 * XREFs of _DllRelease@0 @ 0x1019C7A3
 * Callers:
 *     ??_GCActionExecutionBrokerCF@@EAEPAXI@Z @ 0x101A1700 (--_GCActionExecutionBrokerCF@@EAEPAXI@Z.c)
 *     ?Release@CMultipleValues@@UAGKXZ @ 0x1030EA90 (-Release@CMultipleValues@@UAGKXZ.c)
 *     ??1CFilterCondition@@AAE@XZ @ 0x10322B5D (--1CFilterCondition@@AAE@XZ.c)
 *     ??_GCTouchViewPerfTrackCallback@@UAEPAXI@Z @ 0x10323000 (--_GCTouchViewPerfTrackCallback@@UAEPAXI@Z.c)
 *     ??_GCCortanaExperienceFlowCF@@EAEPAXI@Z @ 0x10358220 (--_GCCortanaExperienceFlowCF@@EAEPAXI@Z.c)
 *     ??1CDevicesFlow@@UAE@XZ @ 0x1036E31C (--1CDevicesFlow@@UAE@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UAEPAXI@Z @ 0x1036E639 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_ECDevicesFlowCF@@EAEPAXI@Z @ 0x1036E720 (--_ECDevicesFlowCF@@EAEPAXI@Z.c)
 *     ??_GCFlowBase@@MAEPAXI@Z @ 0x1036E770 (--_GCFlowBase@@MAEPAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIWakeUpOnTaskCompletion@@VCFlowBase@@@WRL@Microsoft@@UAEPAXI@Z @ 0x1037C15D (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIAppl_ea_1037C15D.c)
 *     ??_ECShareFlowCF@@EAEPAXI@Z @ 0x1037C190 (--_ECShareFlowCF@@EAEPAXI@Z.c)
 *     ??_GCImmersiveSplashScreenCF@@EAEPAXI@Z @ 0x103A4B50 (--_GCImmersiveSplashScreenCF@@EAEPAXI@Z.c)
 *     ??1CRegistryChangeListener@@AAE@XZ @ 0x103CF29C (--1CRegistryChangeListener@@AAE@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$00@Details@23@XZ @ 0x100A29A3 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV-$DefaultMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall DllRelease()
{
  int *v0; // eax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(int (__thiscall **)(_DWORD, int *))(*v0 + 8))(*(_DWORD *)(*v0 + 8), v0);
}

/*
 * XREFs of DllRelease @ 0x18012DE48
 * Callers:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180134288 (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x1802FC880 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18031DDBC (--1CFilterCondition@@AEAA@XZ.c)
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x18031E400 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x180362084 (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18037ED44 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x18037F02C (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18037F20C (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x18037F340 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x180391480 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x1803914B8 (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x1803C7084 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1803FC0D4 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18008D028 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}

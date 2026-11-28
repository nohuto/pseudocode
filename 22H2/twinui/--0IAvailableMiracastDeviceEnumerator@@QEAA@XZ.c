/*
 * XREFs of ??0IAvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x1803836F4
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAvailableMiracastDeviceEnumerator@@UIDeviceElementSourceSink@@UIMiracastDeviceChallengeListener@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803834F4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAvailableMiracastDeviceEnumerator@@U.c)
 *     ??0DeviceUninstaller@@QEAA@XZ @ 0x180383630 (--0DeviceUninstaller@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180036460 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

IAvailableMiracastDeviceEnumerator *__fastcall IAvailableMiracastDeviceEnumerator::IAvailableMiracastDeviceEnumerator(
        IAvailableMiracastDeviceEnumerator *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)this);
  *(_QWORD *)this = &IComponentUIHostedActivationManager::`vftable';
  return this;
}

/*
 * XREFs of ??0IDeviceUninstaller@@QAE@XZ @ 0x103734F5
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAvailableMiracastDeviceEnumerator@@UIDeviceElementSourceSink@@UIMiracastDeviceChallengeListener@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1037331A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAvailableMiracastDeviceEnumerator@@U.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDeviceUninstaller@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1037338F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDeviceUninstaller@@VFtmBase@23@@WRL@.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

IDeviceUninstaller *__thiscall IDeviceUninstaller::IDeviceUninstaller(IDeviceUninstaller *this)
{
  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &IComponentUIHostedActivationManager::`vftable';
  return this;
}

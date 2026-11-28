/*
 * XREFs of ??0IDevicesCharmProjectionManager@@QAE@XZ @ 0x10370D5B
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManager@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10370BB7 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManager@@VFtmB.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

IDevicesCharmProjectionManager *__thiscall IDevicesCharmProjectionManager::IDevicesCharmProjectionManager(
        IDevicesCharmProjectionManager *this)
{
  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &IDevicesCharmProjectionManager::`vftable';
  return this;
}

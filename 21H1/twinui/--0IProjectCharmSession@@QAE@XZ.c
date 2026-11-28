/*
 * XREFs of ??0IProjectCharmSession@@QAE@XZ @ 0x1036E260
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIProjectCharmSession@@UIDevicesCharmProjectionManagerEventHandler@@UIAvailableMiracastDeviceEnumeratorListener@@UIDeviceUninstallerListener@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1036E0E6 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIProjectCharmSession@@UIDevicesCharmP.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

IProjectCharmSession *__thiscall IProjectCharmSession::IProjectCharmSession(IProjectCharmSession *this)
{
  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &IProjectCharmSession::`vftable';
  return this;
}

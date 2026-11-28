/*
 * XREFs of ??0ISharePlatformHost@@QAE@XZ @ 0x100AE7C7
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UISharePlatformHost@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x101144F7 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_101144F7.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

ISharePlatformHost *__thiscall ISharePlatformHost::ISharePlatformHost(ISharePlatformHost *this)
{
  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &ISharePlatformHost::`vftable';
  return this;
}

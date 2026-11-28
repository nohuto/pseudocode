/*
 * XREFs of ??1?$ComPtr@VMsaWindowManagerImpl@@@WRL@Microsoft@@QAE@XZ @ 0x102D94CF
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10109008 (--$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJP.c)
 *     ??$MakeAndInitialize@VMsaWindowManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10118C68 (--$MakeAndInitialize@VMsaWindowManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatiblityNotification@@UIOverrideScaling@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100A7710.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall Microsoft::WRL::ComPtr<MsaWindowManagerImpl>::~ComPtr<MsaWindowManagerImpl>(int *this)
{
  int v1; // edx
  unsigned int (__stdcall *v2)(int); // esi

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    v2 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, int))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}

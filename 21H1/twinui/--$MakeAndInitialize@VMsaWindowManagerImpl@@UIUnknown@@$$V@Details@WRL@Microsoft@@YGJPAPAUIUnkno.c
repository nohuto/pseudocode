/*
 * XREFs of ??$MakeAndInitialize@VMsaWindowManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10118C68
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10118C10 (-CreateInstance@-$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatiblityNotification@@UIOverrideScaling@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100A7710.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveAppCrusherNotification@@UIMsaWindowManager@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C5830 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C5830.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@MsaWindowManagerImpl@@QAEJXZ @ 0x10118CFC (-RuntimeClassInitialize@MsaWindowManagerImpl@@QAEJXZ.c)
 *     ??0MsaWindowManagerImpl@@QAE@XZ @ 0x10118D8A (--0MsaWindowManagerImpl@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<MsaWindowManagerImpl,IUnknown,>(char **this)
{
  MsaWindowManagerImpl *v2; // eax
  MsaWindowManagerImpl *v3; // esi
  int v4; // edi
  int Interface; // eax
  unsigned int (__stdcall *v6)(int); // ebx

  *this = 0;
  v2 = (MsaWindowManagerImpl *)operator new(0x7Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = MsaWindowManagerImpl::MsaWindowManagerImpl(v2);
  v4 = MsaWindowManagerImpl::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
  {
    if ( **(int (__stdcall ***)(char *, _DWORD *, char **))v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>::QueryInterface(
                    (char *)v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, MsaWindowManagerImpl *, GUID *, char **))v3)(
                    **(_DWORD **)v3,
                    v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v4 = Interface;
  }
  if ( v3 )
  {
    v6 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release((int)v3);
    else
      ((void (__thiscall *)(_DWORD, MsaWindowManagerImpl *))v6)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}

/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10109008
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10108FB0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UAGJPA.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatiblityNotification@@UIOverrideScaling@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100A7710.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C2720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C2720.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CImmersiveWindowMessageService@@QAEJXZ @ 0x10104E75 (-RuntimeClassInitialize@CImmersiveWindowMessageService@@QAEJXZ.c)
 *     ??0CImmersiveWindowMessageService@@QAE@XZ @ 0x1010913B (--0CImmersiveWindowMessageService@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowMessageService,IUnknown,>(struct _GUID *this)
{
  CImmersiveWindowMessageService *v2; // eax
  CImmersiveWindowMessageService *v3; // esi
  HRESULT v4; // edi
  int Interface; // eax
  unsigned int (__stdcall *v6)(int); // ebx

  this->Data1 = 0;
  v2 = (CImmersiveWindowMessageService *)operator new(0xC0u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CImmersiveWindowMessageService::CImmersiveWindowMessageService(v2);
  v4 = CImmersiveWindowMessageService::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
  {
    if ( **(int (__userpurge ***)@<eax>(const struct _GUID *@<ebx>, int, int, _DWORD *))v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::QueryInterface(
                    this,
                    (int)v3,
                    (int)&_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, CImmersiveWindowMessageService *, GUID *, struct _GUID *))v3)(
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
      ((void (__thiscall *)(_DWORD, CImmersiveWindowMessageService *))v6)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}

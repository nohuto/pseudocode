/*
 * XREFs of ??$MakeAndInitialize@VCShellChromeControls@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100F660A
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellChromeControls@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x100F6690 (-CreateInstance@-$SimpleClassFactory@VCShellChromeControls@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UISharePlatformHost@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E43C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E43C0.c)
 *     ??0CShellChromeControls@@QAE@XZ @ 0x100F3923 (--0CShellChromeControls@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CShellChromeControls@@QAEJXZ @ 0x100F3A08 (-RuntimeClassInitialize@CShellChromeControls@@QAEJXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationChromeControls@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F8440 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100F8440.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CShellChromeControls,IUnknown,>(_DWORD *this)
{
  CShellChromeControls *v2; // eax
  CShellChromeControls *v3; // esi
  void *v4; // edi
  int Interface; // eax
  unsigned int (__stdcall *v6)(int); // ebx

  *this = 0;
  v2 = (CShellChromeControls *)operator new(0x58u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CShellChromeControls::CShellChromeControls(v2);
  v4 = CShellChromeControls::RuntimeClassInitialize(v3);
  if ( (int)v4 >= 0 )
  {
    if ( **(_DWORD (__stdcall ***)(_DWORD, _DWORD, _DWORD))v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationChromeControls>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationChromeControls>::QueryInterface(
                    v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, CShellChromeControls *, GUID *, _DWORD *))v3)(
                    **(_DWORD **)v3,
                    v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v4 = (void *)Interface;
  }
  if ( v3 )
  {
    v6 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Release((int)v3);
    else
      ((void (__thiscall *)(_DWORD, CShellChromeControls *))v6)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return (int)v4;
}

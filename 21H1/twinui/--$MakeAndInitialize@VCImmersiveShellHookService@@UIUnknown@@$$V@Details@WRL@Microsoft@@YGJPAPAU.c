/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011AA78
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveShellHookService@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011AA20 (-CreateInstance@-$SimpleClassFactory@VCImmersiveShellHookService@@$0A@@WRL@Microsoft@@UAGJPAUIUn.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellHookService@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AA8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellH.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellHookService@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C2020 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiv.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CImmersiveShellHookService@@QAEJXZ @ 0x1011AAF3 (-RuntimeClassInitialize@CImmersiveShellHookService@@QAEJXZ.c)
 *     ??0CImmersiveShellHookService@@QAE@XZ @ 0x1011ABAC (--0CImmersiveShellHookService@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveShellHookService,IUnknown,>(_DWORD *this)
{
  CImmersiveShellHookService *v2; // eax
  CImmersiveShellHookService *v3; // esi
  int v4; // edi
  int Interface; // eax
  unsigned int (__stdcall *v6)(int); // ebx

  *this = 0;
  v2 = (CImmersiveShellHookService *)operator new(0xB8u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CImmersiveShellHookService::CImmersiveShellHookService(v2);
  v4 = CImmersiveShellHookService::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
  {
    if ( **(int (__stdcall ***)(int, int, _DWORD *))v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::QueryInterface(
                    (int)v3,
                    (int)&_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, CImmersiveShellHookService *, GUID *, _DWORD *))v3)(
                    **(_DWORD **)v3,
                    v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v4 = Interface;
  }
  if ( v3 )
  {
    v6 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release((int)v3);
    else
      ((void (__thiscall *)(_DWORD, CImmersiveShellHookService *))v6)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}

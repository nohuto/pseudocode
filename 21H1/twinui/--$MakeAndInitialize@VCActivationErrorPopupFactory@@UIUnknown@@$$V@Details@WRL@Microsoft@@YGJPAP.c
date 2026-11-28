/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10116871
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10116720 (-CreateInstance@-$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@UAGJPAUI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIActivationErrorPopupFactory@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10116780 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10116780.c)
 *     ??0CActivationErrorPopupFactory@@QAE@XZ @ 0x10116921 (--0CActivationErrorPopupFactory@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIActivationErrorPopupFactory@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011FB70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_1011FB70.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupFactory,IUnknown,>(void **this)
{
  CActivationErrorPopupFactory *v1; // eax
  Microsoft::WRL::FtmBase *v2; // ebx
  int v3; // esi
  int (__stdcall *v4)(Microsoft::WRL::FtmBase *, struct _GUID *, void **); // esi
  int Interface; // eax
  int (__stdcall *v6)(_DWORD); // edi
  GUID v9; // [esp+8h] [ebp-1Ch] BYREF
  int v10; // [esp+18h] [ebp-Ch]
  int v11; // [esp+1Ch] [ebp-8h]

  *this = 0;
  v1 = (CActivationErrorPopupFactory *)operator new(0x50u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v1 )
    return -2147024882;
  v2 = CActivationErrorPopupFactory::CActivationErrorPopupFactory(v1);
  v9 = IID_IActivationErrorPopupFactory;
  v10 = 0;
  v11 = 0;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (Microsoft::WRL::FtmBase *)((char *)v2 + 36),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v9,
         1u);
  if ( v3 >= 0 )
  {
    v4 = **(int (__stdcall ***)(Microsoft::WRL::FtmBase *, struct _GUID *, void **))v2;
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>::QueryInterface(
                    v2,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = ((int (__thiscall *)(int (__stdcall *)(Microsoft::WRL::FtmBase *, struct _GUID *, void **), Microsoft::WRL::FtmBase *, GUID *, void **))v4)(
                    v4,
                    v2,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v3 = Interface;
  }
  if ( v2 )
  {
    v6 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v2 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>::Release(v2);
    else
      ((void (__thiscall *)(_DWORD, Microsoft::WRL::FtmBase *))v6)(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3;
}

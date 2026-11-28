/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1010443E
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadActionsComponent@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101042C0 (-CreateInstance@-$SimpleClassFactory@VTouchpadActionsComponent@@$0A@@WRL@Microsoft@@UAGJPAUIUnkn.c)
 * Callees:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ @ 0x1010374E (-RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x10104337 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_10104337.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10104550 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10104550.c)
 *     ??0TouchpadActionsComponent@@QAE@XZ @ 0x101045A5 (--0TouchpadActionsComponent@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsComponent,IUnknown,>(void **this)
{
  TouchpadActionsComponent *v2; // eax
  TouchpadActionsComponent *v3; // esi
  void *v4; // edi

  *this = 0;
  v2 = (TouchpadActionsComponent *)operator new(0x58u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = TouchpadActionsComponent::TouchpadActionsComponent(v2);
  v4 = TouchpadActionsComponent::RuntimeClassInitialize(v3);
  if ( (int)v4 >= 0 )
    v4 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>>(
                   (int)v3,
                   (int)&_GUID_00000000_0000_0000_c000_000000000046,
                   this);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release(v3);
  return (int)v4;
}

/*
 * XREFs of ??$MakeAndInitialize@VRetailDemoHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101146F0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VRetailDemoHost@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101145B0 (-CreateInstance@-$SimpleClassFactory@VRetailDemoHost@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_G.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UISharePlatformHost@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E43C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E43C0.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIRetailDemoHost@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIRetailDemoHost@@@123@ABU_GUID@@PAPAX@Z @ 0x10114627 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_10114627.c)
 *     ?RuntimeClassInitialize@RetailDemoHost@@QAEJXZ @ 0x10114748 (-RuntimeClassInitialize@RetailDemoHost@@QAEJXZ.c)
 *     ??0RetailDemoHost@@QAE@XZ @ 0x101147C5 (--0RetailDemoHost@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<RetailDemoHost,IUnknown,>(void **this)
{
  RetailDemoHost *v2; // eax
  RetailDemoHost *v3; // edi
  int v4; // esi

  *this = 0;
  v2 = (RetailDemoHost *)operator new(0x54u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = RetailDemoHost::RetailDemoHost(v2);
  v4 = RetailDemoHost::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
    v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IRetailDemoHost>>(
           (char *)v3,
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Release((int)v3);
  return v4;
}

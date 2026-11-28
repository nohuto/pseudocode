/*
 * XREFs of ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011C8E8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011C890 (-CreateInstance@-$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIPrivilegedOperationsConsumer@@UIRemoteAppBrokerFactory@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AC1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100AC1C0.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@123@ABU_GUID@@PAPAX@Z @ 0x100BEBF9 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCIm.c)
 *     ??0CInputHostLayout@@QAE@XZ @ 0x1011C943 (--0CInputHostLayout@@QAE@XZ.c)
 *     ?_InitializeComponent@CInputHostLayout@@IAEJXZ @ 0x10124172 (-_InitializeComponent@CInputHostLayout@@IAEJXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CInputHostLayout,IUnknown,>(_DWORD *this)
{
  CInputHostLayout *v2; // eax
  CInputHostLayout *v3; // edi
  int v4; // esi

  *this = 0;
  v2 = (CInputHostLayout *)operator new(0xB8u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CInputHostLayout::CInputHostLayout(v2);
  v4 = CInputHostLayout::_InitializeComponent(v3);
  if ( v4 >= 0 )
    v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>(
           (int)v3,
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IPrivilegedOperationsConsumer,IRemoteAppBrokerFactory>::Release((int)v3);
  return v4;
}

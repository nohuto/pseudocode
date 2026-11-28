/*
 * XREFs of ??$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101BC5D0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101BCA00 (-CreateInstance@-$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@WRL@Microsoft@@UAGJPAUIUnk.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListContextMenu@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListContextMenu@@@123@ABU_GUID@@PAPAX@Z @ 0x101BC3B7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListC.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CExtensionListContextMenu,IUnknown,>(_DWORD *this)
{
  IRudeWindowManagerEvents *v2; // eax
  IRudeWindowManagerEvents *v3; // esi
  int v4; // edi
  int v5; // ecx

  *this = 0;
  v2 = (IRudeWindowManagerEvents *)operator new(0x10u);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(v2);
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListContextMenu>::`vftable';
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *((_DWORD *)v3 + 3) = 0;
  *(_DWORD *)v3 = &CExtensionListContextMenu::`vftable';
  v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListContextMenu>>(
         v3,
         this);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release((int)v3);
  return v4;
}

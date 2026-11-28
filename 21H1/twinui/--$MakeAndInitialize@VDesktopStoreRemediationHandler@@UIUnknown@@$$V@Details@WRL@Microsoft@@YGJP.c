/*
 * XREFs of ??$MakeAndInitialize@VDesktopStoreRemediationHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101A80B1
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VDesktopStoreRemediationHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101A88A0 (-CreateInstance@-$SimpleClassFactory@VDesktopStoreRemediationHandler@@$0A@@WRL@Microsoft@@UAGJPA.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@UIAppActivationFailedHandler2@@UIAppActivationFailedHandler3@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@UIAppActivationFailedHandler2@@UIAppActivationFailedHandler3@@@123@ABU_GUID@@PAPAX@Z @ 0x1012BA64 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationF.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAppActivationFailedHandler@@UIAppActivationFailedHandler2@@UIAppActivationFailedHandler3@@@WRL@Microsoft@@QAE@XZ @ 0x1012BAC7 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAppActivationFailedHandler@@UIAppAct.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@UIAppActivationFailedHandler2@@UIAppActivationFailedHandler3@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1012BC40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFa.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<DesktopStoreRemediationHandler,IUnknown,>(_DWORD *this)
{
  _DWORD *v2; // eax
  int v3; // esi
  int v4; // edi

  *this = 0;
  v2 = operator new(0x14u);
  v3 = (int)v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppActivationFailedHandler,IAppActivationFailedHandler2,IAppActivationFailedHandler3>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppActivationFailedHandler,IAppActivationFailedHandler2,IAppActivationFailedHandler3>(v2);
  *(_DWORD *)v3 = &DesktopStoreRemediationHandler::`vftable';
  *(_DWORD *)(v3 + 4) = &DesktopStoreRemediationHandler::`vftable'{for `IAppActivationFailedHandler2'};
  *(_DWORD *)(v3 + 8) = &DesktopStoreRemediationHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppActivationFailedHandler3>'};
  v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler,IAppActivationFailedHandler2,IAppActivationFailedHandler3>>(
         v3,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler,IAppActivationFailedHandler2,IAppActivationFailedHandler3>::Release((volatile signed __int32 *)v3);
  return v4;
}

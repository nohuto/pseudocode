/*
 * XREFs of ??$MakeAndInitialize@VCExtensionList@@V1@AAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6G_NPBG@Z@wistd@@@Details@WRL@Microsoft@@YGJPAPAVCExtensionList@@AAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QAV?$function@$$A6G_NPBG@Z@wistd@@@Z @ 0x103D9E7E
 * Callers:
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UAGJV?$function@$$A6G_NPBG@Z@wistd@@PAPAUIExtensionList@@@Z @ 0x103DB4C0 (-GetAppIdFilteredExtensionList@CExtensionList@@UAGJV-$function@$$A6G_NPBG@Z@wistd@@PAPAUIExtensi.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x1022D349 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1022D349.c)
 *     ??0CExtensionList@@QAE@XZ @ 0x103DA788 (--0CExtensionList@@QAE@XZ.c)
 *     ?InitializeWithAppIdFilter@CExtensionList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QAV?$function@$$A6G_NPBG@Z@wistd@@@Z @ 0x103DBB7B (-InitializeWithAppIdFilter@CExtensionList@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x103DC2C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_103DC2C0.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool __stdcall (unsigned short const *)>>(
        volatile signed __int32 **a1,
        int a2,
        int a3)
{
  CExtensionList *v5; // eax
  int v6; // edi
  volatile signed __int32 *v7; // esi

  *a1 = 0;
  v5 = (CExtensionList *)operator new(0x4Cu);
  if ( !v5 )
    return -2147024882;
  v7 = (volatile signed __int32 *)CExtensionList::CExtensionList(v5);
  v6 = CExtensionList::InitializeWithAppIdFilter(v7, a2, a3);
  if ( v6 >= 0 )
  {
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>>>::InternalAddRef(v7);
    *a1 = v7;
    v6 = 0;
  }
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(v7);
  return v6;
}

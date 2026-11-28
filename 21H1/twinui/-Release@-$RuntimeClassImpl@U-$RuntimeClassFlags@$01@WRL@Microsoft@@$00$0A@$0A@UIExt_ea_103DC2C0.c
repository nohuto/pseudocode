/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x103DC2C0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x10162C50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@W7AGKXZ @ 0x10162C60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_10162C60.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x103D9D92 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6G_NPBG@Z@wistd@@@Details@WRL@Microsoft@@YGJPAPAVCExtensionList@@AAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QAV?$function@$$A6G_NPBG@Z@wistd@@@Z @ 0x103D9E7E (--$MakeAndInitialize@VCExtensionList@@V1@AAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 *     ?CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z @ 0x103DB20B (-CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UAGJV?$function@$$A6G_NPBG@Z@wistd@@PAPAUIExtensionList@@@Z @ 0x103DB4C0 (-GetAppIdFilteredExtensionList@CExtensionList@@UAGJV-$function@$$A6G_NPBG@Z@wistd@@PAPAUIExtensi.c)
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UAGJPAUICondition@@PAUSORTCOLUMN@@IIPAUIObjectArray@@PAPAUIExtensionList@@@Z @ 0x103DB8C0 (-GetFilteredAndSortedExtensionList@CExtensionList@@UAGJPAUICondition@@PAUSORTCOLUMN@@IIPAUIObjec.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(a1 + 4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 28))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}

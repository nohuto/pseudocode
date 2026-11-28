/*
 * XREFs of ??0CExtensionList@@QAE@XZ @ 0x103DA788
 * Callers:
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x103D9D92 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6G_NPBG@Z@wistd@@@Details@WRL@Microsoft@@YGJPAPAVCExtensionList@@AAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QAV?$function@$$A6G_NPBG@Z@wistd@@@Z @ 0x103D9E7E (--$MakeAndInitialize@VCExtensionList@@V1@AAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@WRL@Microsoft@@QAE@XZ @ 0x103DA6C5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtensionList@@UIExtensionListIntern.c)
 */

CExtensionList *__thiscall CExtensionList::CExtensionList(CExtensionList *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionList,IExtensionListInternal,IObjectArray>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionList,IExtensionListInternal,IObjectArray>(this);
  *(_DWORD *)this = &CExtensionList::`vftable';
  *((_DWORD *)this + 1) = &CExtensionList::`vftable'{for `IExtensionListInternal'};
  *((_DWORD *)this + 2) = &CExtensionList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  return this;
}

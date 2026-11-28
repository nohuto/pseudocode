/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AA90B0
 * Callers:
 *     ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YGJPAPAUIRowsetEvents@@@Z @ 0x69AA6F51 (--$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YGJPAPAUI.c)
 *     ??$MakeAndInitialize@VCreateObjectTaskDelegate@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BE280E (--$MakeAndInitialize@VCreateObjectTaskDelegate@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIU.c)
 *     ??$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69D062DF (--$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnk.c)
 *     ??1?$ComPtr@VStorageProviderBanners@@@WRL@Microsoft@@QAE@XZ @ 0x69D06375 (--1-$ComPtr@VStorageProviderBanners@@@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983555 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaskHandler>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(a1 + 2);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 28))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}

/*
 * XREFs of ?CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803611E4
 * Callers:
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180360910 (-QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISearchControlBroker@@@Z @ 0x180360B1C (--$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microso.c)
 */

__int64 __fastcall CSearchSuggestionsProvider_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // ebx
  IUnknown *v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CSearchSuggestionsProvider,ISearchControlBroker,>(&v5);
  if ( v3 >= 0 )
    v3 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))v5->QueryInterface)(
           v5,
           &GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return (unsigned int)v3;
}

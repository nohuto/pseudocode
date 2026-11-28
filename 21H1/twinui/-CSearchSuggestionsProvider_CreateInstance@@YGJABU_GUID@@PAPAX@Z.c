/*
 * XREFs of ?CSearchSuggestionsProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10358FFB
 * Callers:
 *     ?QueryService@CSearchSuggestionsService@@UAGJABU_GUID@@0PAPAX@Z @ 0x10358A00 (-QueryService@CSearchSuggestionsService@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YGJPAPAUISearchControlBroker@@@Z @ 0x10358BBA (--$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microso.c)
 */

int __fastcall CSearchSuggestionsProvider_CreateInstance(int a1, _DWORD *a2)
{
  int v3; // esi
  _DWORD **v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CSearchSuggestionsProvider,ISearchControlBroker,>(&v5);
  if ( v3 >= 0 )
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v5)(
           **v5,
           v5,
           &_GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95,
           a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  return v3;
}

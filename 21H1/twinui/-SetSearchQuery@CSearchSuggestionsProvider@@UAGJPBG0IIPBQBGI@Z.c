/*
 * XREFs of ?SetSearchQuery@CSearchSuggestionsProvider@@UAGJPBG0IIPBQBGI@Z @ 0x10359580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetSearchQueryWithLinguisticAlternatives@CSearchSuggestionsProvider@@UAGJPBG0PAUIQueryWithLinguisticAlternatives@@@Z @ 0x10359620 (-SetSearchQueryWithLinguisticAlternatives@CSearchSuggestionsProvider@@UAGJPBG0PAUIQueryWithLingu.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ @ 0x1035978F (-_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ.c)
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AAPBGAAIAAIAAPBQBGAAI@Details@WRL@Microsoft@@YGJPAPAUIQueryWithLinguisticAlternatives@@AAPBGAAI2AAPBQBG2@Z @ 0x1035A134 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 */

int __stdcall CSearchSuggestionsProvider::SetSearchQuery(
        CSearchSuggestionsProvider *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned __int16 *const *a6,
        unsigned int a7)
{
  int v7; // esi
  struct IQueryWithLinguisticAlternatives *v8; // ecx
  const unsigned __int16 *v9; // ebx
  int v10; // eax
  unsigned int v12; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v13; // [esp+10h] [ebp-10h] BYREF
  const unsigned __int16 *const *v14; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v15; // [esp+18h] [ebp-8h] BYREF
  struct IQueryWithLinguisticAlternatives *v16; // [esp+1Ch] [ebp-4h] BYREF

  v7 = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 12));
  if ( v7 >= 0 )
  {
    v8 = 0;
    v16 = 0;
    if ( a7 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
      v14 = a6;
      v13 = a5;
      v12 = a4;
      v15 = a7;
      v9 = a2;
      v10 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
              &v12,
              &v13,
              &v14,
              &v15);
      v8 = v16;
      v7 = v10;
    }
    else
    {
      v9 = a2;
    }
    if ( v7 >= 0 )
      v7 = CSearchSuggestionsProvider::SetSearchQueryWithLinguisticAlternatives(
             (CSearchSuggestionsProvider *)((char *)this + 4),
             v9,
             a3,
             v8);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  }
  return v7;
}

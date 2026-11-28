/*
 * XREFs of ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x1803618A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x180361BDC (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x1803626D8 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::SetSearchQuery(
        CSearchSuggestionsProvider *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        const unsigned __int16 *const *a6,
        unsigned int a7)
{
  int v11; // ebx
  unsigned int v12; // edi
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  const unsigned __int16 *const *v17; // [rsp+48h] [rbp-18h] BYREF
  const unsigned __int16 *v18; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+90h] [rbp+30h] BYREF

  v11 = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 24));
  if ( v11 >= 0 )
  {
    v12 = a7;
    v16 = 0LL;
    if ( a7 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v17 = a6;
      v14 = a5;
      v19 = v12;
      v15 = a4;
      v18 = a2;
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
              (unsigned int)&v16,
              (unsigned int)&v18,
              (unsigned int)&v15,
              (unsigned int)&v14,
              (__int64)&v17,
              (__int64)&v19);
    }
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *))(**((_QWORD **)this + 6)
                                                                                                  + 56LL))(
              *((_QWORD *)this + 6),
              a2,
              a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  return (unsigned int)v11;
}

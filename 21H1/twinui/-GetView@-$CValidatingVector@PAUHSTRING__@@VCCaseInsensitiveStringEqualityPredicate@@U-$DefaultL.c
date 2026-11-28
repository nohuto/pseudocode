/*
 * XREFs of ?GetView@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x103B1410
 * Callers:
 *     <none>
 * Callees:
 *     ?GetView@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IVectorView@PAUHSTRING__@@@345@@Z @ 0x103B1430 (-GetView@-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTrai.c)
 */

int __stdcall CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::GetView(
        int a1,
        int a2)
{
  return Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetView(
           *(_DWORD *)(a1 + 28),
           a2);
}

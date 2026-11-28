/*
 * XREFs of ?IndexOf@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJPAUHSTRING__@@PAIPAE@Z @ 0x103B1790
 * Callers:
 *     <none>
 * Callees:
 *     ?IndexOf@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAIPAE@Z @ 0x103B17B0 (-IndexOf@-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTrai.c)
 */

int __stdcall CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::IndexOf(
        int a1,
        HSTRING string,
        int a3,
        int a4)
{
  return Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOf(
           *(_DWORD *)(a1 + 28),
           string,
           a3,
           a4);
}

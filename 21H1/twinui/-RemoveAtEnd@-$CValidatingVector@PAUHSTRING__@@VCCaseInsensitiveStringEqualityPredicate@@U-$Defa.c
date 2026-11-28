/*
 * XREFs of ?RemoveAtEnd@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJXZ @ 0x103B26E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAtInternal@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x103B2735 (-RemoveAtInternal@-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLif.c)
 */

int __stdcall CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::RemoveAtEnd(
        int a1)
{
  return Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::RemoveAtInternal(
           *(_DWORD *)(a1 + 28),
           0,
           1);
}

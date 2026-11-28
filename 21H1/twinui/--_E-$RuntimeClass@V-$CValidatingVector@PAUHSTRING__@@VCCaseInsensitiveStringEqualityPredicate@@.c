/*
 * XREFs of ??_E?$RuntimeClass@V?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@WRL@Microsoft@@UAEPAXI@Z @ 0x103B0280
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@Details@WRL@Microsoft@@UAE@XZ @ 0x103AFD18 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V-$CValidatingVector@PAU.c)
 */

int *__thiscall Microsoft::WRL::RuntimeClass<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::`vector deleting destructor'(
        int *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

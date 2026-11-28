/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10338160
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10160290 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A_ea_10160290.c)
 *     ?QueryInterface@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@W7AGJABU_GUID@@PAPAX@Z @ 0x101602A0 (-QueryInterface@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@In_ea_101602A0.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@@123@ABU_GUID@@PAPAX@Z @ 0x1032D9C9 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IV_ea_1032D9C9.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>>>(
           a1,
           a2,
           a3);
}

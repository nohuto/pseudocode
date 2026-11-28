/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIStorageFolder@Storage@Windows@@@567@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x103B2430
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIStorageFolder@Storage@Windows@@@567@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x101622A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A_ea_101622A0.c)
 *     ?QueryInterface@?$SimpleVectorView@PAUIStorageFolder@Storage@Windows@@V?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@W7AGJABU_GUID@@PAPAX@Z @ 0x101622B0 (-QueryInterface@-$SimpleVectorView@PAUIStorageFolder@Storage@Windows@@V-$Vector@PAUIStorageFolde.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIStorageFolder@Storage@Windows@@@567@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIStorageFolder@Storage@Windows@@@567@@123@ABU_GUID@@PAPAX@Z @ 0x103AEB15 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IV_ea_103AEB15.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *>>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *>>>(
           a1,
           a2,
           a3);
}

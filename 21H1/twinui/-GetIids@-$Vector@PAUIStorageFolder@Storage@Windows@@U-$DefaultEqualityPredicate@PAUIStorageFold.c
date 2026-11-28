/*
 * XREFs of ?GetIids@?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UAGJPAKPAPAU_GUID@@@Z @ 0x103B10C0
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIStorageFolder@Storage@Windows@@@567@@Details@WRL@Microsoft@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10162040 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@PAUISto.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIStorageFolder@Storage@Windows@@@567@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIStorageFolder@Storage@Windows@@@567@@123@PAKPAPAU_GUID@@@Z @ 0x103AEFDD (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0_ea_103AEFDD.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::GetIids(
        void *this,
        int a2,
        _DWORD *a3,
        GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *>>>(
           (int)this,
           a3,
           a4);
}

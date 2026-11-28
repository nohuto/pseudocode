/*
 * XREFs of ?GetRuntimeClassName@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x103FA570
 * Callers:
 *     ?GetRuntimeClassName@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@W7AGJPAPAUHSTRING__@@@Z @ 0x10162D80 (-GetRuntimeClassName@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIS.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::GetRuntimeClassName(
        int a1,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Foundation.Collections.IVector`1<Windows.Storage.IStorageItem>", 0x46u, string);
}

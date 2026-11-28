/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUIUnknown@@@Collections@Foundation@Windows@@U?$IIterable@PAUIUnknown@@@567@VFtmBase@23@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015C130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<IUnknown *>,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::QueryInterface(
        int a1,
        int a2,
        int a3)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<IUnknown *,Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,XWinRT::IntVersionTag,1>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}

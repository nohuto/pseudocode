/*
 * XREFs of ?GetAt@?$SimpleVectorView@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@@Z @ 0x10330C40
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_aabdb2ce105b64bb40cbe81a5144c569___lambda_9db7e35eea5d6b62c6df2de9db7cfd4f___ @ 0x1032DCFC (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_1032DCFC.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0>::GetAt(
        _DWORD *a1,
        char a2,
        _DWORD *a3)
{
  _DWORD *v4[3]; // [esp+0h] [ebp-10h] BYREF
  HSTRING **v5; // [esp+Ch] [ebp-4h] BYREF

  v4[0] = a1;
  *a3 = 0;
  v5 = (HSTRING **)&a3;
  v4[1] = &a2;
  v4[2] = &a3;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_aabdb2ce105b64bb40cbe81a5144c569___lambda_9db7e35eea5d6b62c6df2de9db7cfd4f___(
           a1 + 6,
           a1[5],
           v4,
           &v5);
}

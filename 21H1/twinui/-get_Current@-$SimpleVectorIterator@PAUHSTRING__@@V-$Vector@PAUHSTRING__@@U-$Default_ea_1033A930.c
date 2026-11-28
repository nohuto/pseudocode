/*
 * XREFs of ?get_Current@?$SimpleVectorIterator@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x1033A930
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_daef0c7d1d1851bfaca026e5c78c2a34___lambda_9b8aedc72970c93bc2a56cf38f2057d5___ @ 0x1032DDCE (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_1032DDCE.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0>::get_Current(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v3[2]; // [esp+0h] [ebp-Ch] BYREF
  HSTRING **v4; // [esp+8h] [ebp-4h] BYREF

  v3[0] = a1;
  *a2 = 0;
  v4 = (HSTRING **)&a2;
  v3[1] = &a2;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_daef0c7d1d1851bfaca026e5c78c2a34___lambda_9b8aedc72970c93bc2a56cf38f2057d5___(
           a1 + 7,
           a1[4],
           v3,
           &v4);
}

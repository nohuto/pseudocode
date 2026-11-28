/*
 * XREFs of ?GetAt@?$SimpleVectorView@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@@Z @ 0x1026DB80
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_9cf60ae68190c3abc702fe081e96e911___lambda_f18ae7d665b7d66c50fdd6d2888150f7___ @ 0x1026892E (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_1026892E.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetAt(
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
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_9cf60ae68190c3abc702fe081e96e911___lambda_f18ae7d665b7d66c50fdd6d2888150f7___(
           a1 + 10,
           a1[9],
           v4,
           &v5);
}

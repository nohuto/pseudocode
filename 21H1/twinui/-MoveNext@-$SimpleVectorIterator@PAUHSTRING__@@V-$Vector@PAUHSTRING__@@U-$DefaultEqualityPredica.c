/*
 * XREFs of ?MoveNext@?$SimpleVectorIterator@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAE@Z @ 0x10262330
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_73fd73ff815d891f3bb36bd35a5e160e___lambda_1fc0b2ef7afbbd0aa13edee389fbcd91___ @ 0x102602C3 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_HSTRING__.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::MoveNext(
        int a1,
        _BYTE *a2)
{
  _DWORD v3[3]; // [esp+0h] [ebp-10h] BYREF
  _BYTE **v4; // [esp+Ch] [ebp-4h] BYREF

  v3[0] = a1;
  *a2 = 0;
  v4 = &a2;
  v3[1] = &a2;
  v3[2] = &v4;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_73fd73ff815d891f3bb36bd35a5e160e___lambda_1fc0b2ef7afbbd0aa13edee389fbcd91___(
           (int *)(a1 + 44),
           *(_DWORD *)(a1 + 32),
           v3,
           &v4);
}

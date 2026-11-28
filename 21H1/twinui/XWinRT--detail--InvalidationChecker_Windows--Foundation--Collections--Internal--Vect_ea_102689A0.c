/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_6293fa64aac45d05ed69ad9a3fc8dfa2___lambda_dadbe4f94641085f7d61b73f0f2462f4___ @ 0x102689A0
 * Callers:
 *     ?get_Current@?$SimpleVectorIterator@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x102779A0 (-get_Current@-$SimpleVectorIterator@PAUHSTRING__@@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityPred.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_6293fa64aac45d05ed69ad9a3fc8dfa2___lambda_dadbe4f94641085f7d61b73f0f2462f4___(
        int *this,
        int a2,
        _DWORD **a3,
        HSTRING ***a4)
{
  int v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int v7; // eax
  HSTRING *v8; // esi

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)(*a3)[8] + 24);
    v7 = v6(v6, (*a3)[8], (*a3)[9], *a3[1]);
    v5 = v7;
    if ( this[1] != *(_DWORD *)(a2 + 64) )
    {
      *this = -2147483636;
      if ( v7 < 0 )
      {
        RoTransformError(v7, -2147483636, 0);
      }
      else
      {
        RoOriginateError(-2147483636, 0);
        v8 = **a4;
        WindowsDeleteString(*v8);
        *v8 = 0;
        ***a4 = 0;
      }
      return -2147483636;
    }
  }
  else
  {
    RoOriginateError(v5, 0);
  }
  return v5;
}

/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_4d662392736819f9241e920a89181811___lambda_8ffbd9e13180922c0d12d8c3870968bd___ @ 0x10268C6B
 * Callers:
 *     ?get_Current@?$SimpleVectorIterator@NV?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAN@Z @ 0x10277960 (-get_Current@-$SimpleVectorIterator@NV-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collectio.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_4d662392736819f9241e920a89181811___lambda_8ffbd9e13180922c0d12d8c3870968bd___(
        int *this,
        int a2,
        _DWORD **a3,
        _DWORD **a4)
{
  int v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int v7; // eax
  _DWORD *v8; // eax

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
        v8 = (_DWORD *)**a4;
        *v8 = 0;
        v8[1] = 0;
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

/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_9b22633c1abecfd1c24aec33f1452a21___lambda_477b1e4f6eaa1cad5abf722a592acd3d___ @ 0x101536E6
 * Callers:
 *     ?get_HasCurrent@?$SimpleVectorIterator@PAVJumpListItem@StartScreen@UI@Windows@@V?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAE@Z @ 0x10262DE0 (-get_HasCurrent@-$SimpleVectorIterator@PAVJumpListItem@StartScreen@UI@Windows@@V-$Vector@PAVJump.c)
 * Callees:
 *     <none>
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_9b22633c1abecfd1c24aec33f1452a21___lambda_477b1e4f6eaa1cad5abf722a592acd3d___(
        int *this,
        int a2,
        int a3,
        _BYTE ***a4)
{
  int v4; // ebx

  v4 = *this;
  if ( *this >= 0 )
  {
    v4 = 0;
    ***(_BYTE ***)a3 = *(_DWORD *)(*(_DWORD *)(a3 + 4) + 36) < *(_DWORD *)(*(_DWORD *)(a3 + 4) + 40);
    if ( this[1] != *(_DWORD *)(a2 + 64) )
    {
      *this = -2147483636;
      RoOriginateError(-2147483636, 0);
      ***a4 = 0;
      return -2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0);
  }
  return v4;
}

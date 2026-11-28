/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_703d013ce64e6f2872dc97618cca9906___lambda_595eb59ffa74ff31c68b85dd0c5c83b0___ @ 0x10219E17
 * Callers:
 *     ?get_HasCurrent@?$SimpleVectorIterator@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAE@Z @ 0x1021E5B0 (-get_HasCurrent@-$SimpleVectorIterator@PAUIContactActionControlItem@Internal@Contacts@Applicatio.c)
 * Callees:
 *     <none>
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_703d013ce64e6f2872dc97618cca9906___lambda_595eb59ffa74ff31c68b85dd0c5c83b0___(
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
    if ( this[1] != *(_DWORD *)(a2 + 72) )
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

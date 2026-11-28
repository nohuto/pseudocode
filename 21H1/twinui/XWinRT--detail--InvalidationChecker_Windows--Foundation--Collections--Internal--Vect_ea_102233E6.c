/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_30d50159cb43c35e44b35fcd6812d3cf___lambda_2a877d686fcc416972c16f640696b4cd___ @ 0x102233E6
 * Callers:
 *     ?First@?$SimpleVectorView@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IIterator@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@@Z @ 0x10225BA0 (-First@-$SimpleVectorView@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Window.c)
 * Callees:
 *     _lambda_b556e0fbf886a3a3adc4b37430790927_::operator() @ 0x1015398D (_lambda_b556e0fbf886a3a3adc4b37430790927_--operator().c)
 *     _lambda_30d50159cb43c35e44b35fcd6812d3cf_::operator() @ 0x10224D60 (_lambda_30d50159cb43c35e44b35fcd6812d3cf_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_30d50159cb43c35e44b35fcd6812d3cf___lambda_2a877d686fcc416972c16f640696b4cd___(
        int *this,
        int a2,
        int a3,
        int ***a4)
{
  int v5; // esi
  int v6; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_30d50159cb43c35e44b35fcd6812d3cf_::operator()(a3);
    v5 = v6;
    if ( this[1] != *(_DWORD *)(a2 + 72) )
    {
      *this = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError(v6, -2147483636, 0);
      }
      else
      {
        RoOriginateError(-2147483636, 0);
        lambda_b556e0fbf886a3a3adc4b37430790927_::operator()(a4);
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

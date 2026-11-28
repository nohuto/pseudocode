/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_b4436b3d4ab43605823971cdf0f71779___lambda_dd7e23ee0246de8ddcf6a4b49d0f296c___ @ 0x10219D57
 * Callers:
 *     ?GetMany@?$SimpleVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIContactActionControl@2Contacts@ApplicationModel@5@PAI@Z @ 0x1021C100 (-GetMany@-$SimpleVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@.c)
 * Callees:
 *     _lambda_24ee252d8b0daef6b8e6e5390cad3a21_::operator() @ 0x10153860 (_lambda_24ee252d8b0daef6b8e6e5390cad3a21_--operator().c)
 *     _lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator() @ 0x101538D5 (_lambda_75bb68f0e395d341b232ffa8e5a8d53f_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_b4436b3d4ab43605823971cdf0f71779___lambda_dd7e23ee0246de8ddcf6a4b49d0f296c___(
        int *this,
        int a2,
        _DWORD **a3,
        unsigned int ***a4)
{
  int v5; // esi
  int v6; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_24ee252d8b0daef6b8e6e5390cad3a21_::operator()(a3);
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
        lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator()(a4);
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

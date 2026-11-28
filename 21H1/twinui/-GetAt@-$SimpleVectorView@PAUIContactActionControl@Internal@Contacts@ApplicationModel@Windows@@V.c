/*
 * XREFs of ?GetAt@?$SimpleVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x1021BD10
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_0552ec180de4735c16e7b9ab42b7923a___lambda_bcb3b4a08fa8ab17317fe1530be57d62___ @ 0x10219F5B (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10219F5B.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,XWinRT::IntVersionTag,1>::GetAt(
        _DWORD *a1,
        char a2,
        _DWORD *a3)
{
  _DWORD *v4[3]; // [esp+0h] [ebp-10h] BYREF
  _DWORD **v5; // [esp+Ch] [ebp-4h] BYREF

  v4[0] = a1;
  *a3 = 0;
  v5 = &a3;
  v4[1] = &a2;
  v4[2] = &a3;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_0552ec180de4735c16e7b9ab42b7923a___lambda_bcb3b4a08fa8ab17317fe1530be57d62___(
           a1 + 10,
           a1[9],
           v4,
           &v5);
}

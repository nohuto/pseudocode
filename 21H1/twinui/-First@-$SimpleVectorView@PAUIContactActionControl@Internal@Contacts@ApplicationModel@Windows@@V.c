/*
 * XREFs of ?First@?$SimpleVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IIterator@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@345@@Z @ 0x1021BB80
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControl___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControl____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControl____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControl___1_1_0____XWinRT::IntVersionTag_::Do__lambda_a665f283ac0fb757a194482235c6d92c___lambda_f94556f9bf181167ebe6569f12ddf456___ @ 0x10219DB7 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10219DB7.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,XWinRT::IntVersionTag,1>::First(
        int a1,
        _DWORD *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-Ch] BYREF
  int **v4; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  v4 = &a2;
  v3[0] = a1 - 8;
  v3[1] = &a2;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControl___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControl____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControl____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControl___1_1_0____XWinRT::IntVersionTag_::Do__lambda_a665f283ac0fb757a194482235c6d92c___lambda_f94556f9bf181167ebe6569f12ddf456___(
           (int *)(a1 + 32),
           *(_DWORD *)(a1 + 28),
           (int)v3,
           &v4);
}

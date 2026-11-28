/*
 * XREFs of ?MoveNext@?$SimpleVectorIterator@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAE@Z @ 0x1021CFB0
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_483b7141028c6a08488671d2767536cd___lambda_88c5fb103c82b8a34d49c78392672949___ @ 0x10219E77 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10219E77.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,XWinRT::IntVersionTag,1>::MoveNext(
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
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_483b7141028c6a08488671d2767536cd___lambda_88c5fb103c82b8a34d49c78392672949___(
           (int *)(a1 + 44),
           *(_DWORD *)(a1 + 32),
           (int)v3,
           &v4);
}

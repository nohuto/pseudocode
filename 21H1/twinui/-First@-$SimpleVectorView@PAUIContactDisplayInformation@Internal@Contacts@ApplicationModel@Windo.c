/*
 * XREFs of ?First@?$SimpleVectorView@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IIterator@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@345@@Z @ 0x10218CB0
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation______XWinRT::IntVersionTag_::Do__lambda_abd8e2ce1d8a943f8f0979a186f2e4cf___lambda_d3b8f0d05e71f446ea4eb329ca2c28c5___ @ 0x102181F3 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_102181F3.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,XWinRT::IntVersionTag,0>::First(
        int a1,
        _DWORD *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-Ch] BYREF
  int **v4; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  v4 = &a2;
  v3[0] = a1 - 8;
  v3[1] = &a2;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation______XWinRT::IntVersionTag_::Do__lambda_abd8e2ce1d8a943f8f0979a186f2e4cf___lambda_d3b8f0d05e71f446ea4eb329ca2c28c5___(
           (int *)(a1 + 16),
           *(_DWORD *)(a1 + 12),
           (int)v3,
           &v4);
}

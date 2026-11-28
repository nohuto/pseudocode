/*
 * XREFs of ?GetRuntimeClassName@?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x102190F0
 * Callers:
 *     ?GetRuntimeClassName@?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@W7AGJPAPAUHSTRING__@@@Z @ 0x10158E70 (-GetRuntimeClassName@-$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@W.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::GetRuntimeClassName(
        int a1,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.Internal.IContactDisplayInformation>",
           0x6Fu,
           string);
}

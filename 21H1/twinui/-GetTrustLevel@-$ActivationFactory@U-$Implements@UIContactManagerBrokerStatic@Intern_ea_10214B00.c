/*
 * XREFs of ?GetTrustLevel@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UAGJPAW4TrustLevel@@@Z @ 0x10214B00
 * Callers:
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W3AGJPAW4TrustLevel@@@Z @ 0x10158B00 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Contacts@.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7AGJPAW4TrustLevel@@@Z @ 0x10158B10 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Intern_ea_10158B10.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WM@AGJPAW4TrustLevel@@@Z @ 0x10158B20 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Intern_ea_10158B20.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        int a1,
        int *a2)
{
  int v2; // esi
  int v3; // ecx

  v2 = *(_DWORD *)(a1 + 52);
  if ( v2 )
    v3 = (*(int (__thiscall **)(_DWORD))(v2 + 8))(*(_DWORD *)(v2 + 8));
  else
    v3 = 2;
  *a2 = v3;
  return 0;
}

/*
 * XREFs of ??0CContactManagerBroker@@QAE@XZ @ 0x10214142
 * Callers:
 *     ??$MakeAndInitialize@VCContactManagerBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCContactManagerBroker@@@Z @ 0x10213B20 (--$MakeAndInitialize@VCContactManagerBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCContactManag.c)
 * Callees:
 *     ??0?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@QAE@XZ @ 0x10213F72 (--0-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationM.c)
 */

CContactManagerBroker *__thiscall CContactManagerBroker::CContactManagerBroker(CContactManagerBroker *this)
{
  CContactManagerBroker *result; // eax

  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(this);
  *(_DWORD *)this = &CContactManagerBroker::`vftable';
  result = this;
  *((_DWORD *)this + 1) = &CContactManagerBroker::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic'};
  *((_DWORD *)this + 2) = &CContactManagerBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 3) = &CContactManagerBroker::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3'};
  *((_DWORD *)this + 4) = &CContactManagerBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}

/*
 * XREFs of ??$MakeAndInitialize@VCContactManagerBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCContactManagerBroker@@@Z @ 0x10213B20
 * Callers:
 *     ??$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10213970 (--$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@0.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CContactManagerBroker@@QAE@XZ @ 0x10214142 (--0CContactManagerBroker@@QAE@XZ.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UAGKXZ @ 0x102142E0 (-AddRef@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Cont_ea_102142E0.c)
 *     ?Release@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UAGKXZ @ 0x10215360 (-Release@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Con_ea_10215360.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CContactManagerBroker,CContactManagerBroker,>(
        CContactManagerBroker **this)
{
  int v2; // esi
  CContactManagerBroker *v3; // eax
  CContactManagerBroker *v4; // eax
  CContactManagerBroker *v5; // edi

  v2 = 0;
  *this = 0;
  v3 = (CContactManagerBroker *)operator new(0x3Cu);
  if ( !v3 )
    return -2147024882;
  v4 = CContactManagerBroker::CContactManagerBroker(v3);
  v5 = v4;
  if ( v4 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v4);
  *this = v5;
  if ( v5 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v5);
  return v2;
}

/*
 * XREFs of ?AddRef@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UAGKXZ @ 0x102142E0
 * Callers:
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W3AGKXZ @ 0x101589E0 (-AddRef@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Contacts@Applica.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7AGKXZ @ 0x101589F0 (-AddRef@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Cont_ea_101589F0.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WBA@AGKXZ @ 0x10158A00 (-AddRef@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Cont_ea_10158A00.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WM@AGKXZ @ 0x10158A10 (-AddRef@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Cont_ea_10158A10.c)
 *     ??$MakeAndInitialize@VCContactManagerBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCContactManagerBroker@@@Z @ 0x10213B20 (--$MakeAndInitialize@VCContactManagerBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCContactManag.c)
 *     ?AddRef@CContactManagerBroker@@UAGKXZ @ 0x10214320 (-AddRef@CContactManagerBroker@@UAGKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012AC16 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        int a1)
{
  signed __int32 v1; // eax
  signed __int32 v2; // edi

  v1 = Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(a1 + 44));
  v2 = v1;
  if ( (*(_BYTE *)(a1 + 56) & 4) == 0 && v1 == 2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4))(
      *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4),
      Microsoft::WRL::Details::ModuleBase::module_);
  return v2;
}

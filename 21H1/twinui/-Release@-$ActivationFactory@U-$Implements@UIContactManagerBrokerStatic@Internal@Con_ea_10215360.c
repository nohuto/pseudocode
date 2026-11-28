/*
 * XREFs of ?Release@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UAGKXZ @ 0x10215360
 * Callers:
 *     ?Release@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W3AGKXZ @ 0x10158B90 (-Release@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Contacts@Applic.c)
 *     ?Release@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7AGKXZ @ 0x10158BA0 (-Release@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Con_ea_10158BA0.c)
 *     ?Release@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WBA@AGKXZ @ 0x10158BB0 (-Release@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Con_ea_10158BB0.c)
 *     ?Release@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WM@AGKXZ @ 0x10158BC0 (-Release@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Con_ea_10158BC0.c)
 *     ??$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10213970 (--$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@0.c)
 *     ??$MakeAndInitialize@VCContactManagerBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCContactManagerBroker@@@Z @ 0x10213B20 (--$MakeAndInitialize@VCContactManagerBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCContactManag.c)
 *     ?Release@CContactManagerBroker@@UAGKXZ @ 0x102154A0 (-Release@CContactManagerBroker@@UAGKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        int a1)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ebx
  int v3; // edi

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile signed __int32 *)(a1 + 44));
  v2 = v1;
  v3 = *(_DWORD *)(a1 + 56) & 4;
  if ( v1 )
  {
    if ( !v3 && v1 == 1 )
      goto LABEL_7;
  }
  else
  {
    (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 28))(a1, 1);
    if ( v3 && Microsoft::WRL::Details::ModuleBase::module_ )
LABEL_7:
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}

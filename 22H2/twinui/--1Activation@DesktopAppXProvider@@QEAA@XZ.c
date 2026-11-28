/*
 * XREFs of ??1Activation@DesktopAppXProvider@@QEAA@XZ @ 0x180011388
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18000FF9C (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x180011120 (-ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z.c)
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$0 @ 0x1800F4530 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$0.c)
 *     _DesktopAppXActivator::ActivateWithOptionsAndArgs_::_1_::dtor$0 @ 0x1800F465C (_DesktopAppXActivator--ActivateWithOptionsAndArgs_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180011430 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall DesktopAppXProvider::Activation::~Activation(DesktopAppXProvider::Activation *this)
{
  *(_QWORD *)this = &DesktopAppXProvider::Activation::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

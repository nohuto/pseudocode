/*
 * XREFs of ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x18018EBC4
 * Callers:
 *     ??1_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAA@XZ @ 0x18018EB70 (--1_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAA@XZ.c)
 *     ??_E?$CTaskWrapper@V_lambda_61f6224c0980ca8388a5a985b192704f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18018EE90 (--_E-$CTaskWrapper@V_lambda_61f6224c0980ca8388a5a985b192704f_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x18018EF50 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 *     _DesktopAppXImmersiveBrokerInterop::[IDesktopAppXImmersiveBrokerInterop]::ActivateFromTile_::_1_::dtor$0 @ 0x18018F22D (_DesktopAppXImmersiveBrokerInterop--[IDesktopAppXImmersiveBrokerInterop]--ActivateFromTile_--_1_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180011430 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

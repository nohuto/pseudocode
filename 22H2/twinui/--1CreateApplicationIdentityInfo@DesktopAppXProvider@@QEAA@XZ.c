/*
 * XREFs of ??1CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAA@XZ @ 0x18001049C
 * Callers:
 *     _ApplicationIdentityInfo::Create_::_1_::dtor$0 @ 0x1800F45E1 (_ApplicationIdentityInfo--Create_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800107CC (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall DesktopAppXProvider::CreateApplicationIdentityInfo::~CreateApplicationIdentityInfo(
        DesktopAppXProvider::CreateApplicationIdentityInfo *this)
{
  *(_QWORD *)this = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

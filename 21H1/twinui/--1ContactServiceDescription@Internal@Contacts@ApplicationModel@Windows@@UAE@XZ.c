/*
 * XREFs of ??1ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ @ 0x103EA80F
 * Callers:
 *     ??_EContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z @ 0x103EA850 (--_EContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 */

void __thiscall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::~ContactServiceDescription(
        HSTRING *this)
{
  WindowsDeleteString(this[5]);
  this[5] = 0;
  WindowsDeleteString(this[4]);
  this[4] = 0;
  if ( (int)this[3] < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * (_DWORD)this[3]);
}

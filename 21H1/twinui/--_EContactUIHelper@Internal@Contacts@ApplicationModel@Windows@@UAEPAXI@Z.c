/*
 * XREFs of ??_EContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z @ 0x101A3BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *__thiscall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        char a2)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 4);
  if ( v3 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * v3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ??_EContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z @ 0x10218920
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactsListManager *__thiscall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        char a2)
{
  HKEY v3; // eax
  HKEY v4; // eax

  v3 = (HKEY)*((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = 0;
  if ( v3 )
    RegCloseKey(v3);
  v4 = (HKEY)*((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = 0;
  if ( v4 )
    RegCloseKey(v4);
  if ( *((int *)this + 3) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 3));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

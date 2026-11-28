/*
 * XREFs of ??_E?$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@@UAEPAXI@Z @ 0x10308A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::`vector deleting destructor'(
        int this,
        char a2)
{
  if ( *(_DWORD *)(this + 16) )
    WindowsDeleteString(*(HSTRING *)(this + 16));
  if ( *(int *)(this + 12) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *(_DWORD *)(this + 12));
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}

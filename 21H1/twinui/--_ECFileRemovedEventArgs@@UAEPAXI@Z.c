/*
 * XREFs of ??_ECFileRemovedEventArgs@@UAEPAXI@Z @ 0x10308CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HSTRING *__thiscall CFileRemovedEventArgs::`vector deleting destructor'(HSTRING *this, char a2)
{
  if ( this[4] )
    WindowsDeleteString(this[4]);
  if ( (int)this[3] < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * (_DWORD)this[3]);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

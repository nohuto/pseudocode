/*
 * XREFs of ??1CCachedFileUpdaterUI@@UAE@XZ @ 0x10308444
 * Callers:
 *     ??_GCCachedFileUpdaterUI@@UAEPAXI@Z @ 0x10308BA0 (--_GCCachedFileUpdaterUI@@UAEPAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CCachedFileUpdaterUI::~CCachedFileUpdaterUI(CCachedFileUpdaterUI *this)
{
  int v2; // eax
  int v3; // eax

  v2 = *((_DWORD *)this + 13);
  if ( v2 )
  {
    *((_DWORD *)this + 13) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v2);
  }
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
  {
    *((_DWORD *)this + 10) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v3);
  }
  if ( *((_DWORD *)this + 9) )
    WindowsDeleteString(*((HSTRING *)this + 9));
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)this + 8);
  if ( *((int *)this + 5) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 5));
}

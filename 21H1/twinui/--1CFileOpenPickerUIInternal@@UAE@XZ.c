/*
 * XREFs of ??1CFileOpenPickerUIInternal@@UAE@XZ @ 0x10308697
 * Callers:
 *     ??_GCFileOpenPickerUIInternal@@UAEPAXI@Z @ 0x10308C90 (--_GCFileOpenPickerUIInternal@@UAEPAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CFileOpenPickerUIBase@@UAE@XZ @ 0x10308602 (--1CFileOpenPickerUIBase@@UAE@XZ.c)
 */

void __thiscall CFileOpenPickerUIInternal::~CFileOpenPickerUIInternal(CFileOpenPickerUIInternal *this)
{
  int v2; // eax
  int v3; // eax

  v2 = *((_DWORD *)this + 34);
  if ( v2 )
  {
    *((_DWORD *)this + 34) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v2);
  }
  v3 = *((_DWORD *)this + 31);
  if ( v3 )
  {
    *((_DWORD *)this + 31) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v3);
  }
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase((CFileOpenPickerUIInternal *)((char *)this + 24));
  if ( *((int *)this + 5) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 5));
}

/*
 * XREFs of ??_ECFileOpenPickerUI@@UAEPAXI@Z @ 0x10308C30
 * Callers:
 *     ??_ECFileOpenPickerUI@@WBM@AEPAXI@Z @ 0x1015EB20 (--_ECFileOpenPickerUI@@WBM@AEPAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??1CFileOpenPickerUIBase@@UAE@XZ @ 0x10308602 (--1CFileOpenPickerUIBase@@UAE@XZ.c)
 */

CFileOpenPickerUI *__thiscall CFileOpenPickerUI::`vector deleting destructor'(CFileOpenPickerUI *this, char a2)
{
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase((CFileOpenPickerUI *)((char *)this + 16));
  if ( *((int *)this + 3) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 3));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

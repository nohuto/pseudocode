/*
 * XREFs of ??_GCShellExperienceViewStateChangedEventArgs@@UAEPAXI@Z @ 0x100A5A40
 * Callers:
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@UAGKXZ @ 0x100A59A0 (-Release@CShellExperienceViewStateChangedEventArgs@@UAGKXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HSTRING *__thiscall CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor'(HSTRING *this, char a2)
{
  HSTRING v3; // ecx
  HSTRING v4; // ecx
  HSTRING v5; // ecx

  WindowsDeleteString(this[11]);
  this[11] = 0;
  v3 = this[10];
  if ( v3 )
  {
    this[10] = 0;
    (*(void (__thiscall **)(_DWORD, HSTRING))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v4 = this[9];
  if ( v4 )
  {
    this[9] = 0;
    (*(void (__thiscall **)(_DWORD, HSTRING))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  if ( (int)this[8] < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * (_DWORD)this[8]);
  v5 = this[4];
  if ( v5 )
  {
    this[4] = 0;
    (*(void (__thiscall **)(_DWORD, HSTRING))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

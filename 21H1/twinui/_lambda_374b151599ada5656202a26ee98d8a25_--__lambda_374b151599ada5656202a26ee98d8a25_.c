/*
 * XREFs of _lambda_374b151599ada5656202a26ee98d8a25_::__lambda_374b151599ada5656202a26ee98d8a25_ @ 0x100A07DD
 * Callers:
 *     ?SetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x100A0670 (-SetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAUIOcclusionBasedApplicationViewPosition.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_374b151599ada5656202a26ee98d8a25__const_&_::_scalar_deleting_destructor_ @ 0x100A07A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_374b151599ada5656202a26ee98d8a25__const_-_-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100A9FD0.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_374b151599ada5656202a26ee98d8a25_::__lambda_374b151599ada5656202a26ee98d8a25_(int *this)
{
  int result; // eax
  int v3; // ecx
  int (__thiscall *v4)(_DWORD, int); // edi
  int v5; // ecx
  int (__thiscall *v6)(_DWORD, int); // edi
  int v7; // ecx
  int (__stdcall *v8)(_DWORD); // esi

  result = Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 3);
  v3 = this[2];
  if ( v3 )
  {
    this[2] = 0;
    v4 = *(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8);
    if ( (char *)v4 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      result = CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v3);
    else
      result = v4(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v5 = this[1];
  if ( v5 )
  {
    this[1] = 0;
    v6 = *(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8);
    if ( (char *)v6 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      result = CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v5);
    else
      result = v6(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  v7 = *this;
  if ( *this )
  {
    *this = 0;
    v8 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v7 + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v7);
    else
      return ((int (__thiscall *)(_DWORD, int))v8)(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return result;
}

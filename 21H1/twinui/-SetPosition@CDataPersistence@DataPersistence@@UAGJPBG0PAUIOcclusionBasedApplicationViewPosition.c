/*
 * XREFs of ?SetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x100A0670
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_374b151599ada5656202a26ee98d8a25_::__lambda_374b151599ada5656202a26ee98d8a25_ @ 0x100A07DD (_lambda_374b151599ada5656202a26ee98d8a25_--__lambda_374b151599ada5656202a26ee98d8a25_.c)
 *     _lambda_374b151599ada5656202a26ee98d8a25_::_lambda_374b151599ada5656202a26ee98d8a25_ @ 0x100A0852 (_lambda_374b151599ada5656202a26ee98d8a25_--_lambda_374b151599ada5656202a26ee98d8a25_.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_374b151599ada5656202a26ee98d8a25__const_&_ @ 0x100A0D98 (Windows--Internal--ComTaskPool--QueueTask__lambda_374b151599ada5656202a26ee98d8a25__const_-_.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100A9FD0.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x100AAC2A (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall DataPersistence::CDataPersistence::SetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IOcclusionBasedApplicationViewPosition *a4)
{
  int v4; // esi
  int v5; // ebx
  int v6; // edi
  int v7; // eax
  char *v8; // eax
  char *v9; // eax
  void (__thiscall *v10)(_DWORD, int); // edi
  char *v12; // [esp-4h] [ebp-34h]
  unsigned int v13; // [esp+0h] [ebp-30h]
  const char *v14; // [esp+4h] [ebp-2Ch]
  int v15; // [esp+8h] [ebp-28h]
  int v16; // [esp+10h] [ebp-20h] BYREF
  int v17; // [esp+14h] [ebp-1Ch] BYREF
  struct IOcclusionBasedApplicationViewPosition *v18; // [esp+18h] [ebp-18h] BYREF
  char *v19; // [esp+1Ch] [ebp-14h] BYREF
  _BYTE v20[16]; // [esp+20h] [ebp-10h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v16);
  v4 = v16;
  if ( !v16 )
  {
    v5 = -2147024882;
    goto LABEL_16;
  }
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(v16 + 4, a2, -1);
  if ( v5 < 0 )
  {
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (void *)v5,
      v13,
      v14,
      v15);
    v4 = v16;
    goto LABEL_11;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v17);
  v6 = v17;
  if ( v17 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v17 + 4,
           a3,
           -1);
    if ( v5 >= 0 )
    {
      v19 = (char *)this - 72;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v19);
      v18 = a4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v18);
      v7 = lambda_374b151599ada5656202a26ee98d8a25_::_lambda_374b151599ada5656202a26ee98d8a25_(&v19, &v16, &v17, &v18);
      Windows::Internal::ComTaskPool::QueueTask__lambda_374b151599ada5656202a26ee98d8a25__const___(
        *((_DWORD *)this + 4),
        v7);
      lambda_374b151599ada5656202a26ee98d8a25_::__lambda_374b151599ada5656202a26ee98d8a25_(v20);
      v5 = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
      if ( v19 )
      {
        v12 = v19;
        v8 = *(char **)(*(_DWORD *)v19 + 8);
        v19 = v8;
        if ( v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v12);
        else
          ((void (__thiscall *)(char *, char *))v19)(v8, v12);
      }
      goto LABEL_8;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    (void *)v5,
    v13,
    v14,
    v15);
  v4 = v16;
  v6 = v17;
LABEL_8:
  if ( v6 )
  {
    v9 = *(char **)(*(_DWORD *)v6 + 8);
    v19 = v9;
    if ( v9 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v6);
    else
      ((void (__thiscall *)(char *, int))v19)(v9, v6);
  }
LABEL_11:
  if ( v4 )
  {
    v10 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8);
    if ( (char *)v10 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v4);
    else
      v10(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v5;
}

/*
 * XREFs of ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UAGJPBGUtagSIZE@@@Z @ 0x100AAB30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100A9FD0.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x100AAC2A (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2903803c0ce759bd861f5e8abab73941__const_&_ @ 0x100ABD76 (Windows--Internal--ComTaskPool--QueueTask__lambda_2903803c0ce759bd861f5e8abab73941__const_-_.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall DataPersistence::CDataPersistence::SetPreferredMinSize(
        DataPersistence::CDataPersistence *this,
        unsigned __int16 *a2,
        struct tagSIZE a3)
{
  int v3; // esi
  int v4; // ebx
  char *v5; // edi
  void (__thiscall *v6)(_DWORD, int); // ebx
  unsigned int (__stdcall *v7)(int); // ebx
  unsigned int (__stdcall *v8)(int); // eax
  void (__thiscall *v9)(_DWORD, int); // edi
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  int v14; // [esp+10h] [ebp-18h] BYREF
  unsigned int (__stdcall *v15)(int); // [esp+14h] [ebp-14h] BYREF
  int v16; // [esp+18h] [ebp-10h] BYREF
  int v17; // [esp+1Ch] [ebp-Ch] BYREF
  struct tagSIZE v18; // [esp+20h] [ebp-8h]

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v14);
  v3 = v14;
  if ( !v14 )
  {
    v4 = -2147024882;
    goto LABEL_16;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)(v14 + 4),
         a2,
         0xFFFFFFFF);
  if ( v4 < 0 )
  {
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (void *)v4,
      v11,
      v12,
      v13);
    v3 = v14;
    goto LABEL_11;
  }
  v5 = (char *)this - 76;
  v15 = (unsigned int (__stdcall *)(int))((char *)this - 76);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v15);
  v16 = (int)this - 76;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v16);
  v17 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v17);
  v18 = a3;
  Windows::Internal::ComTaskPool::QueueTask__lambda_2903803c0ce759bd861f5e8abab73941__const___(
    *((_DWORD *)this + 3),
    &v16);
  v6 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8);
  if ( (char *)v6 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
    CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v3);
  else
    v6(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  if ( this != (DataPersistence::CDataPersistence *)76 )
  {
    v7 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v5 + 8);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release((int)v5);
    else
      ((void (__thiscall *)(_DWORD, char *))v7)(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  v4 = 0;
  if ( this != (DataPersistence::CDataPersistence *)76 )
  {
    v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v5 + 8);
    v15 = v8;
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release((int)v5);
    else
      ((void (__thiscall *)(unsigned int (__stdcall *)(int), char *))v15)(v8, v5);
  }
LABEL_11:
  if ( v3 )
  {
    v9 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8);
    if ( (char *)v9 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v3);
    else
      v9(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}

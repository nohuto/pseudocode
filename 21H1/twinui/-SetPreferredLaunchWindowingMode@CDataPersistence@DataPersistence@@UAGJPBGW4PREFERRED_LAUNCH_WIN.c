/*
 * XREFs of ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UAGJPBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x1022ADC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100A9FD0.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x100AAC2A (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const_&_ @ 0x10229CEC (Windows--Internal--ComTaskPool--QueueTask__lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const_-_.c)
 */

int __stdcall DataPersistence::CDataPersistence::SetPreferredLaunchWindowingMode(int a1, unsigned __int16 *a2, int a3)
{
  volatile signed __int32 *v3; // esi
  int v4; // ebx
  int v5; // edx
  int v6; // edi
  signed __int32 (__stdcall *v7)(volatile signed __int32 *); // ebx
  unsigned int (__stdcall *v8)(int); // ebx
  unsigned int (__stdcall *v9)(int); // eax
  signed __int32 (__stdcall *v10)(volatile signed __int32 *); // edi
  unsigned int v12; // [esp+0h] [ebp-20h]
  const char *v13; // [esp+4h] [ebp-1Ch]
  int v14; // [esp+8h] [ebp-18h]
  int v15; // [esp+Ch] [ebp-14h] BYREF
  int v16[2]; // [esp+10h] [ebp-10h] BYREF
  unsigned int (__stdcall *v17)(int); // [esp+18h] [ebp-8h] BYREF
  int v18; // [esp+1Ch] [ebp-4h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v18);
  v3 = (volatile signed __int32 *)v18;
  if ( !v18 )
  {
    v4 = -2147024882;
    v5 = 433;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (void *)v4,
      v12,
      v13,
      v14);
    v3 = (volatile signed __int32 *)v18;
    goto LABEL_17;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)(v18 + 4),
         a2,
         0xFFFFFFFF);
  if ( v4 < 0 )
  {
    v5 = 434;
    goto LABEL_5;
  }
  v6 = a1 - 76;
  v17 = (unsigned int (__stdcall *)(int))(a1 - 76);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v17);
  v15 = a1 - 76;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v15);
  v16[0] = (int)v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v16);
  v16[1] = a3;
  Windows::Internal::ComTaskPool::QueueTask__lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const___(
    *(_DWORD *)(a1 + 12),
    &v15);
  v7 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v3 + 8);
  if ( v7 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
    CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v3);
  else
    ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v7)(*(_DWORD *)(*v3 + 8), v3);
  if ( a1 != 76 )
  {
    v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v6 + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v6);
    else
      ((void (__thiscall *)(_DWORD, int))v8)(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  v4 = 0;
  if ( a1 != 76 )
  {
    v9 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v6 + 8);
    v17 = v9;
    if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v6);
    else
      ((void (__thiscall *)(unsigned int (__stdcall *)(int), int))v17)(v9, v6);
  }
LABEL_17:
  if ( v3 )
  {
    v10 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v3 + 8);
    if ( v10 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v10)(*(_DWORD *)(*v3 + 8), v3);
  }
  return v4;
}

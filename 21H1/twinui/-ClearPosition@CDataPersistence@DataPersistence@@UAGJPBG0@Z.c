/*
 * XREFs of ?ClearPosition@CDataPersistence@DataPersistence@@UAGJPBG0@Z @ 0x1022A5C0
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a2ccb175d7e36d283251eb13f14d5fa9__const_&_ @ 0x10229D54 (Windows--Internal--ComTaskPool--QueueTask__lambda_a2ccb175d7e36d283251eb13f14d5fa9__const_-_.c)
 */

int __stdcall DataPersistence::CDataPersistence::ClearPosition(
        DataPersistence::CDataPersistence *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  volatile signed __int32 *v3; // esi
  int v4; // ebx
  int v5; // edx
  volatile signed __int32 *v6; // edi
  int v7; // edx
  signed __int32 (__stdcall *v8)(volatile signed __int32 *); // ebx
  signed __int32 (__stdcall *v9)(volatile signed __int32 *); // ebx
  int v10; // eax
  unsigned int (__stdcall *v11)(int); // ebx
  signed __int32 (__stdcall *v12)(volatile signed __int32 *); // eax
  signed __int32 (__stdcall *v13)(volatile signed __int32 *); // edi
  unsigned int v15; // [esp+0h] [ebp-24h]
  const char *v16; // [esp+4h] [ebp-20h]
  int v17; // [esp+8h] [ebp-1Ch]
  int v18; // [esp+Ch] [ebp-18h] BYREF
  volatile signed __int32 *v19; // [esp+10h] [ebp-14h] BYREF
  volatile signed __int32 *v20; // [esp+14h] [ebp-10h] BYREF
  signed __int32 (__stdcall *v21)(volatile signed __int32 *); // [esp+18h] [ebp-Ch] BYREF
  int v22; // [esp+1Ch] [ebp-8h] BYREF
  int v23; // [esp+20h] [ebp-4h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v22);
  v3 = (volatile signed __int32 *)v22;
  if ( !v22 )
  {
    v4 = -2147024882;
    v5 = 318;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (void *)v4,
      v15,
      v16,
      v17);
    v3 = (volatile signed __int32 *)v22;
    goto LABEL_30;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)(v22 + 4),
         a2,
         0xFFFFFFFF);
  if ( v4 < 0 )
  {
    v5 = 319;
    goto LABEL_5;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((int *)&v21);
  v6 = (volatile signed __int32 *)v21;
  if ( v21 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_DWORD *)v21 + 1,
           a3,
           0xFFFFFFFF);
    if ( v4 >= 0 )
    {
      v23 = (int)this - 72;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v23);
      v18 = v23;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v18);
      v19 = v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v19);
      v20 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v20);
      Windows::Internal::ComTaskPool::QueueTask__lambda_a2ccb175d7e36d283251eb13f14d5fa9__const___(
        *((_DWORD *)this + 4),
        &v18);
      v8 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v6 + 8);
      if ( v8 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v6);
      else
        ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v8)(*(_DWORD *)(*v6 + 8), v6);
      v9 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v3 + 8);
      if ( v9 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v3);
      else
        ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v9)(*(_DWORD *)(*v3 + 8), v3);
      v10 = v23;
      if ( v23 )
      {
        v11 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v23 + 8);
        if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v23);
        else
          ((void (__thiscall *)(_DWORD, int))v11)(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
        v10 = v23;
      }
      v4 = 0;
      if ( v10 )
      {
        v21 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*(_DWORD *)v10 + 8);
        if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v10);
        else
          v21((volatile signed __int32 *)v10);
      }
      goto LABEL_26;
    }
    v7 = 323;
  }
  else
  {
    v4 = -2147024882;
    v7 = 322;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    (void *)v4,
    v15,
    v16,
    v17);
  v3 = (volatile signed __int32 *)v22;
  v6 = (volatile signed __int32 *)v21;
LABEL_26:
  if ( v6 )
  {
    v12 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v6 + 8);
    v21 = v12;
    if ( v12 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v6);
    else
      ((void (__thiscall *)(signed __int32 (__stdcall *)(volatile signed __int32 *), volatile signed __int32 *))v21)(
        v12,
        v6);
  }
LABEL_30:
  if ( v3 )
  {
    v13 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v3 + 8);
    if ( v13 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v13)(*(_DWORD *)(*v3 + 8), v3);
  }
  return v4;
}

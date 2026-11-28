/*
 * XREFs of _lambda_724fc1d973998651827610771064325c_::operator() @ 0x1022A019
 * Callers:
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_fe1d7d0a28196b8164b0bd5c89478f4e___ @ 0x10229DBC (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStrin_ea_10229DBC.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100A9FD0.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x100AAC2A (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_741682406ce9bf4d22fbabcc73793563__const_&_ @ 0x10229C84 (Windows--Internal--ComTaskPool--QueueTask__lambda_741682406ce9bf4d22fbabcc73793563__const_-_.c)
 */

int __thiscall lambda_724fc1d973998651827610771064325c_::operator()(void *this, PCWSTR *a2, int a3)
{
  int v4; // ebx
  LONG v5; // eax
  bool v6; // sf
  volatile signed __int32 *v7; // edi
  int v8; // esi
  signed __int32 (__stdcall *v9)(volatile signed __int32 *); // eax
  unsigned int (__stdcall *v10)(int); // eax
  unsigned int (__stdcall *v11)(int); // eax
  signed __int32 (__stdcall *v12)(volatile signed __int32 *); // esi
  int v14; // [esp+Ch] [ebp-124h] BYREF
  UINT32 packageFamilyNameLength; // [esp+10h] [ebp-120h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [esp+14h] [ebp-11Ch] BYREF
  int v17; // [esp+18h] [ebp-118h] BYREF
  unsigned __int16 **v18; // [esp+1Ch] [ebp-114h] BYREF
  void (__thiscall *v19)(signed __int32 (__stdcall *)(volatile signed __int32 *), volatile signed __int32 *); // [esp+20h] [ebp-110h]
  WCHAR packageRelativeApplicationId[66]; // [esp+24h] [ebp-10Ch] BYREF
  WCHAR packageFamilyName[66]; // [esp+A8h] [ebp-88h] BYREF

  v18 = (unsigned __int16 **)a2;
  v19 = (void (__thiscall *)(signed __int32 (__stdcall *)(volatile signed __int32 *), volatile signed __int32 *))this;
  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 66;
  v4 = 0;
  v5 = ParseApplicationUserModelId(
         *a2,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 && CompareStringOrdinal(*((LPCWCH *)this + 1), -1, packageFamilyName, -1, 1) == 2 )
  {
    v4 = 1;
    CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v14);
    v7 = (volatile signed __int32 *)v14;
    if ( v14 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (_DWORD *)(v14 + 4),
             *v18,
             0xFFFFFFFF) >= 0 )
      {
        v8 = *(_DWORD *)this;
        v18 = (unsigned __int16 **)v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v18);
        v17 = v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v17);
        v18 = (unsigned __int16 **)v7;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v18);
        Windows::Internal::ComTaskPool::QueueTask__lambda_741682406ce9bf4d22fbabcc73793563__const___(
          *(_DWORD *)(*(_DWORD *)v19 + 88),
          &v17);
        v9 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v7 + 8);
        v19 = (void (__thiscall *)(signed __int32 (__stdcall *)(volatile signed __int32 *), volatile signed __int32 *))v9;
        if ( v9 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
          CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v7);
        else
          v19(v9, v7);
        if ( v8 )
        {
          v10 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v8 + 8);
          v19 = (void (__thiscall *)(signed __int32 (__stdcall *)(volatile signed __int32 *), volatile signed __int32 *))v10;
          if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v8);
          else
            v19((signed __int32 (__stdcall *)(volatile signed __int32 *))v10, (volatile signed __int32 *)v8);
          v11 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v8 + 8);
          v19 = (void (__thiscall *)(signed __int32 (__stdcall *)(volatile signed __int32 *), volatile signed __int32 *))v11;
          if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v8);
          else
            v19((signed __int32 (__stdcall *)(volatile signed __int32 *))v11, (volatile signed __int32 *)v8);
        }
      }
      v12 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v7 + 8);
      if ( v12 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v7);
      else
        ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v12)(*(_DWORD *)(*v7 + 8), v7);
    }
  }
  return v4;
}

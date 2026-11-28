/*
 * XREFs of ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x100AA9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100A9FD0.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x100AAC2A (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QAEJABQBGABW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x100AAC66 (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABW4PERSISTED_APPLICATION_DATA_FLAGS@@PAW42@@Z @ 0x100AACB3 (-_AddUpdateItem@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQBG@Z @ 0x100ACDD6 (-s_LookupEntry@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e23f15de39a5ea5c1b4818b03b68b488__const_&_ @ 0x100AD045 (Windows--Internal--ComTaskPool--QueueTask__lambda_e23f15de39a5ea5c1b4818b03b68b488__const_-_.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall DataPersistence::CDataPersistence::SetPerSessionApplicationFlags(
        RTL_SRWLOCK *a1,
        unsigned __int16 *a2,
        int a3)
{
  RTL_SRWLOCK *v3; // ebx
  _DWORD *Ptr; // ecx
  int v5; // esi
  char v6; // al
  int result; // eax
  int v8; // esi
  int v9; // edi
  unsigned int (__stdcall *v10)(int); // eax
  unsigned int (__stdcall *v11)(int); // eax
  unsigned int (__stdcall *v12)(int); // eax
  void (__thiscall *v13)(_DWORD, int); // edi
  void (__thiscall *v14)(_DWORD, int); // edi
  RTL_SRWLOCK *v15; // [esp+Ch] [ebp-14h] BYREF
  int v16[2]; // [esp+10h] [ebp-10h] BYREF
  unsigned int (__stdcall *v17)(int); // [esp+18h] [ebp-8h] BYREF
  int v18; // [esp+1Ch] [ebp-4h] BYREF

  if ( !a3 )
    return -2147024809;
  v3 = a1 + 9;
  AcquireSRWLockExclusive(a1 + 9);
  Ptr = a1[13].Ptr;
  v5 = 0;
  v6 = 1;
  if ( Ptr )
  {
    Ptr = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(&a2);
    v6 = 1;
    if ( *Ptr == 1 )
    {
      v5 = Ptr[2];
      v6 = 0;
    }
  }
  v18 = a3 | v5;
  if ( v6 )
    result = CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
               &a2,
               &v18);
  else
    result = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
               0,
               &a2,
               &v18,
               Ptr);
  v18 = result;
  if ( result < 0 )
    goto LABEL_18;
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v17);
  v8 = (int)v17;
  if ( v17 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_DWORD *)v17 + 1,
           a2,
           0xFFFFFFFF) >= 0 )
    {
      v9 = (int)&a1[-17];
      v17 = (unsigned int (__stdcall *)(int))&a1[-17];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v17);
      v15 = a1 - 17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v15);
      v16[0] = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v16);
      v16[1] = a3;
      Windows::Internal::ComTaskPool::QueueTask__lambda_e23f15de39a5ea5c1b4818b03b68b488__const___(a1[5].Ptr, &v15);
      v10 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v8 + 8);
      v17 = v10;
      if ( v10 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v8);
      else
        ((void (__thiscall *)(unsigned int (__stdcall *)(int), int))v17)(v10, v8);
      if ( a1 != (RTL_SRWLOCK *)68 )
      {
        v11 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v9 + 8);
        v17 = v11;
        if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v9);
        else
          ((void (__thiscall *)(unsigned int (__stdcall *)(int), int))v17)(v11, v9);
        v12 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v9 + 8);
        v17 = v12;
        if ( v12 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v9);
        else
          ((void (__thiscall *)(unsigned int (__stdcall *)(int), int))v17)(v12, v9);
      }
      v13 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8);
      if ( (char *)v13 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v8);
      else
        v13(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      result = v18;
LABEL_18:
      if ( a1 != (RTL_SRWLOCK *)-36 )
      {
        ReleaseSRWLockExclusive(v3);
        return v18;
      }
      return result;
    }
    v14 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8);
    if ( (char *)v14 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v8);
    else
      v14(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  if ( a1 != (RTL_SRWLOCK *)-36 )
    ReleaseSRWLockExclusive(v3);
  return 0;
}

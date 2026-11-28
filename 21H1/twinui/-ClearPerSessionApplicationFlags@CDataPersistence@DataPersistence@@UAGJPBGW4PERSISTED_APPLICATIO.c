/*
 * XREFs of ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1009F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QAEJABQBG@Z @ 0x1009FA22 (-DeleteItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringC.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2b7bc071c39d16c68ea2500f67c502fd__const_&_ @ 0x100A0F13 (Windows--Internal--ComTaskPool--QueueTask__lambda_2b7bc071c39d16c68ea2500f67c502fd__const_-_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100A9FD0.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x100AAC2A (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABW4PERSISTED_APPLICATION_DATA_FLAGS@@PAW42@@Z @ 0x100AACB3 (-_AddUpdateItem@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQBG@Z @ 0x100ACDD6 (-s_LookupEntry@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall DataPersistence::CDataPersistence::ClearPerSessionApplicationFlags(RTL_SRWLOCK *a1, int a2, int a3)
{
  int v3; // esi
  int v4; // ebx
  RTL_SRWLOCK *v5; // edi
  _DWORD *v7; // eax
  int v8; // ecx
  int updated; // eax
  RTL_SRWLOCK *v10; // esi
  RTL_SRWLOCK *v11; // edi
  RTL_SRWLOCK *v12; // eax
  RTL_SRWLOCK *v13; // eax
  RTL_SRWLOCK *v14; // eax
  void (__thiscall *v15)(_DWORD, RTL_SRWLOCK *); // edi
  void (__thiscall *v16)(_DWORD, RTL_SRWLOCK *); // ebx
  RTL_SRWLOCK *v17; // [esp+Ch] [ebp-10h] BYREF
  RTL_SRWLOCK *v18; // [esp+10h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v19; // [esp+14h] [ebp-8h]
  RTL_SRWLOCK *v20; // [esp+18h] [ebp-4h]

  v3 = a3;
  if ( !a3 )
    return -2147024809;
  v4 = 0;
  v5 = a1 + 9;
  v19 = a1 + 9;
  AcquireSRWLockExclusive(a1 + 9);
  v20 = a1 + 10;
  if ( !a1[13].Ptr
    || (v7 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(&a2),
        *v7 != 1)
    || !v7[2]
    || ((v18 = (RTL_SRWLOCK *)(v7[2] & ~v3)) != 0
      ? (updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                     0,
                     &a2,
                     &v18,
                     v8))
      : (updated = CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::DeleteItem(&a2)),
        v4 = updated,
        updated < 0) )
  {
LABEL_3:
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    return v4;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v18);
  v10 = v18;
  if ( v18 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v18[1],
           a2,
           -1) >= 0 )
    {
      v11 = a1 - 17;
      v18 = a1 - 17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v18);
      v17 = a1 - 17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v17);
      v18 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v18);
      Windows::Internal::ComTaskPool::QueueTask__lambda_2b7bc071c39d16c68ea2500f67c502fd__const___(a1[5].Ptr, &v17);
      v12 = (RTL_SRWLOCK *)*((_DWORD *)v10->Ptr + 2);
      v18 = v12;
      if ( v12 == (RTL_SRWLOCK *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v10);
      else
        ((void (__thiscall *)(RTL_SRWLOCK *, RTL_SRWLOCK *))v18)(v12, v10);
      if ( a1 != (RTL_SRWLOCK *)68 )
      {
        v13 = (RTL_SRWLOCK *)*((_DWORD *)v11->Ptr + 2);
        v18 = v13;
        if ( v13 == (RTL_SRWLOCK *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v11);
        else
          ((void (__thiscall *)(RTL_SRWLOCK *, RTL_SRWLOCK *))v18)(v13, v11);
        v14 = (RTL_SRWLOCK *)*((_DWORD *)v11->Ptr + 2);
        v18 = v14;
        if ( v14 == (RTL_SRWLOCK *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v11);
        else
          ((void (__thiscall *)(RTL_SRWLOCK *, RTL_SRWLOCK *))v18)(v14, v11);
      }
      v15 = (void (__thiscall *)(_DWORD, RTL_SRWLOCK *))*((_DWORD *)v10->Ptr + 2);
      if ( (char *)v15 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v10);
      else
        v15(*((_DWORD *)v10->Ptr + 2), v10);
      v5 = v19;
      goto LABEL_3;
    }
    v16 = (void (__thiscall *)(_DWORD, RTL_SRWLOCK *))*((_DWORD *)v10->Ptr + 2);
    if ( (char *)v16 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v10);
    else
      v16(*((_DWORD *)v10->Ptr + 2), v10);
  }
  if ( a1 != (RTL_SRWLOCK *)-36 )
    ReleaseSRWLockExclusive(v5);
  return 0;
}

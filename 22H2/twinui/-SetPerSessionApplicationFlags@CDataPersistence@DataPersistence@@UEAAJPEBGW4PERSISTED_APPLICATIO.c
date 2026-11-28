/*
 * XREFs of ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18006A9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060B40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18006ACAC (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18006B08C (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x18006B108 (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180083150 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&___lambda_c223253cc1a65356bee0c311439c958d__const_&_ @ 0x180083230 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c223253cc1a65.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPerSessionApplicationFlags(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // ebx
  char v9; // di
  _DWORD *v10; // rax
  __int64 v11; // rcx
  int updated; // eax
  unsigned int v13; // r14d
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rax
  unsigned int v17; // r15d
  __int64 *v18; // rax
  volatile int *v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v24[2]; // [rsp+38h] [rbp-18h] BYREF
  int v25; // [rsp+48h] [rbp-8h]
  __int64 v26; // [rsp+98h] [rbp+48h] BYREF
  int v27; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+58h] BYREF

  v26 = a2;
  if ( !a3 )
    return (unsigned int)-2147024809;
  v6 = a1 + 64;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 64));
  v7 = *(_QWORD *)(a1 + 88);
  v23 = v6;
  v8 = 0;
  v9 = 1;
  if ( v7 )
  {
    v10 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                      v7,
                      *(unsigned int *)(a1 + 76),
                      &v26);
    if ( *v10 == 1 )
    {
      v8 = v10[4];
      v9 = 0;
    }
  }
  v11 = a1 + 72;
  v27 = a3 | v8;
  if ( v9 )
    updated = CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
                v11,
                &v26,
                &v27);
  else
    updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                v11,
                0LL,
                &v26,
                &v27);
  v13 = updated;
  if ( updated < 0 )
  {
LABEL_21:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v23);
    return v13;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v28);
  v14 = v28;
  if ( v28 )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v28 + 8,
                a2,
                -1LL) >= 0 )
    {
      v15 = a1 - 136;
      if ( a1 != 136 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(a1 - 136);
      v24[0] = a1 - 136;
      if ( a1 != 136 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(a1 - 136);
      v16 = *(_QWORD *)v14;
      v24[1] = v14;
      (*(void (__fastcall **)(__int64))(v16 + 8))(v14);
      v25 = a3;
      v17 = *(_DWORD *)(a1 + 32);
      v18 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_____lambda_c223253cc1a65356bee0c311439c958d__const___(
                         &v28,
                         v24);
      v20 = *v18;
      *v18 = 0LL;
      v21 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
          v21,
          v19);
      }
      SHTaskPoolQueueTask(3LL, 2LL, v17);
      if ( v20 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      goto LABEL_21;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v23);
  return 0LL;
}

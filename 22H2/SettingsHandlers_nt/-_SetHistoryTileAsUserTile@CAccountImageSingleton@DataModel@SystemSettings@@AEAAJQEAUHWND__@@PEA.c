/*
 * XREFs of ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18016A23C
 * Callers:
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18016A054 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIRandomAccessStream@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIRandomAccessStream@Streams@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStream@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18016FEE8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIRandomAccessStream@Streams@Storage@.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetHistoryTileAsUserTile(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  void *v5; // rdi
  DWORD LastError; // ebx
  HRESULT Instance; // edi
  __int64 v8; // rbx
  SystemSettings::DataModel::CAccountImageSingleton *v9; // rcx
  ASSOCF v10; // esi
  IStream *v11; // rbx
  const WCHAR *v12; // r9
  IStream *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 *v16; // rax
  IStream *v17; // r14
  void *v18; // rsi
  DWORD v19; // ebx
  __int64 v20; // rcx
  IStream *v21; // rcx
  SystemSettings::DataModel::CAccountImageSingleton *v22; // rcx
  WCHAR *ppv; // [rsp+20h] [rbp-20h]
  DWORD *v25; // [rsp+28h] [rbp-18h]
  __int64 v26; // [rsp+30h] [rbp-10h] BYREF
  ULARGE_INTEGER pui; // [rsp+38h] [rbp-8h] BYREF
  SystemSettings::DataModel::CAccountImageSingleton *v28; // [rsp+70h] [rbp+30h] BYREF
  IStream *pstm; // [rsp+80h] [rbp+40h] BYREF
  __int64 v30; // [rsp+88h] [rbp+48h] BYREF

  v28 = this;
  v5 = qword_180340748;
  if ( qword_180340748 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v5);
    SetLastError(LastError);
  }
  qword_180340748 = 0LL;
  byte_180340750 = 0;
  v28 = 0LL;
  v26 = 0LL;
  Instance = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, _QWORD, __int64 *))(*(_QWORD *)a3 + 64LL))(
               a3,
               0LL,
               &v26);
  if ( Instance >= 0 )
  {
    v30 = 0LL;
    v8 = v26;
    Instance = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStream *>,Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStream *>>(v26);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v30);
    if ( Instance >= 0 )
    {
      pstm = 0LL;
      Instance = CreateStreamOverRandomAccessStream(v30, &GUID_0000000c_0000_0000_c000_000000000046, &pstm);
      if ( Instance >= 0 )
      {
        v9 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(SystemSettings::DataModel::CAccountImageSingleton *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        v10 = (unsigned int)pstm;
        v28 = 0LL;
        Instance = IStream_Size(pstm, &pui);
        if ( Instance >= 0 )
        {
          if ( pui.HighPart )
          {
            Instance = -2147024673;
          }
          else
          {
            v11 = SHCreateMemStream(0LL, 0);
            Instance = v11 == 0LL ? 0x8007000E : 0;
            if ( v11 )
            {
              Instance = IStream_Copy(v10, (ASSOCSTR)v11, (LPCWSTR)pui.LowPart, v12, ppv, v25);
              if ( Instance >= 0 )
              {
                IStream_Reset(v11);
                Instance = ((__int64 (__fastcall *)(IStream *, GUID *, SystemSettings::DataModel::CAccountImageSingleton **))v11->QueryInterface)(
                             v11,
                             &GUID_0000000c_0000_0000_c000_000000000046,
                             &v28);
              }
              ((void (__fastcall *)(IStream *))v11->Release)(v11);
            }
          }
        }
      }
      v13 = pstm;
      if ( pstm )
      {
        pstm = 0LL;
        ((void (__fastcall *)(IStream *))v13->Release)(v13);
      }
    }
    v14 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  v15 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( Instance >= 0 )
  {
    pstm = 0LL;
    v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&pstm);
    Instance = CoCreateInstance(
                 &CLSID_UserTileStore,
                 0LL,
                 1u,
                 &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
                 (LPVOID *)v16);
    if ( Instance >= 0 )
    {
      v30 = 0LL;
      if ( ((__int64 (__fastcall *)(IStream *, GUID *, __int64 *))pstm->QueryInterface)(
             pstm,
             &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
             &v30) >= 0 )
        (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v30 + 24LL))(v30, a2);
      Instance = ((__int64 (__fastcall *)(IStream *, _QWORD, SystemSettings::DataModel::CAccountImageSingleton *))pstm->Write)(
                   pstm,
                   0LL,
                   v28);
      if ( Instance < 0 )
      {
        v17 = pstm;
        v18 = qword_180340748;
        if ( qword_180340748 )
        {
          v19 = GetLastError();
          CoTaskMemFree(v18);
          SetLastError(v19);
        }
        qword_180340748 = 0LL;
        ((void (__fastcall *)(IStream *, LPVOID *, char *))v17->__vftable[1].Commit)(
          v17,
          &qword_180340748,
          &byte_180340750);
      }
      v20 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    v21 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v21->Release)(v21);
    }
  }
  v22 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CAccountImageSingleton *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)Instance;
}

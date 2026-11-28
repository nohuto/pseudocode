/*
 * XREFs of ?SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x1801ADB90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800DDC4C (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x1801B047C (McTemplateU0qz_EventWriteTransfer.c)
 *     ??0CImpressionData@@QEAA@XZ @ 0x1801C6E10 (--0CImpressionData@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImpressionData@@QEAAJPEBG@Z @ 0x1801C7948 (-RuntimeClassInitialize@CImpressionData@@QEAAJPEBG@Z.c)
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z @ 0x1801C7A20 (-SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetActiveImpression(__int64 a1, const unsigned __int16 *a2, int a3)
{
  int v3; // esi
  void *v7; // rbx
  __int64 *v8; // rbx
  void *v9; // rax
  CImpressionData *v10; // rax
  CImpressionData *v11; // r12
  const unsigned __int16 *v12; // rdx
  CImpressionData *v13; // rcx
  __int64 v14; // rcx
  void *v16; // [rsp+60h] [rbp+40h] BYREF
  CImpressionData *v17; // [rsp+68h] [rbp+48h] BYREF
  RTL_SRWLOCK *v18; // [rsp+78h] [rbp+58h] BYREF

  v3 = 0;
  if ( !a3 )
  {
    v7 = (void *)(a1 + 376);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 376));
    v16 = v7;
    *(_DWORD *)(a1 + 388) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v16);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 224));
  *(_DWORD *)(a1 + 344) = 0;
  v18 = (RTL_SRWLOCK *)(a1 + 224);
  if ( a2 )
  {
    v8 = (__int64 *)(a1 + (a3 != 0 ? 240LL : 232LL));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    *v8 = 0LL;
    v9 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v9;
    if ( v9 )
    {
      v10 = CImpressionData::CImpressionData((CImpressionData *)v9);
      v16 = 0LL;
      v17 = v10;
      v11 = v10;
      v3 = CImpressionData::RuntimeClassInitialize(v10, a2);
      if ( v3 >= 0 )
      {
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
        *v8 = (__int64)v11;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        v3 = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v16);
      }
      if ( v3 >= 0 )
      {
        v12 = (const unsigned __int16 *)&word_1804A34A3[1];
        if ( a3 )
          v13 = *(CImpressionData **)(a1 + 240);
        else
          v13 = *(CImpressionData **)(a1 + 232);
        if ( *(_QWORD *)(a1 + 352) )
          v12 = *(const unsigned __int16 **)(a1 + 352);
        v3 = CImpressionData::SetErrorTracingData(v13, v12);
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v16);
      v3 = -2147024882;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + (a3 != 0 ? 240LL : 232LL)));
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( !a2 )
      a2 = L"empty";
    McTemplateU0qz_EventWriteTransfer(v14, &ConnectedSearch_SetActiveImpressionGuid, (unsigned int)v3, a2);
  }
  return (unsigned int)v3;
}

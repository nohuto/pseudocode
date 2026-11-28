/*
 * XREFs of ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x180016AA4
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180015E30 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x18058CAC0 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 * Callees:
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180016F90 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___ @ 0x1800171A0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18003139C (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180200A14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_QueueBackgroundWork(CSyncIntegrationManager *this)
{
  void *v1; // r14
  char v3; // si
  int v4; // edi
  DWORD v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v8; // rsi
  DWORD v9; // eax
  __int64 v10; // rdx
  signed int LastError; // eax
  int v13; // edx
  unsigned int v14; // r8d
  signed int v15; // eax
  int v16; // edx
  unsigned int v17; // r8d
  DWORD v18; // [rsp+20h] [rbp-10h] BYREF
  void *v19; // [rsp+28h] [rbp-8h]
  __int64 v20; // [rsp+50h] [rbp+20h] BYREF

  v1 = (void *)*((_QWORD *)this + 22);
  v3 = 0;
  v4 = 0;
  v5 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v19 = v1;
  v18 = v5;
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v18) )
  {
    if ( !*((_BYTE *)this + 160) )
    {
      v3 = 1;
      *((_BYTE *)this + 160) = 1;
    }
    if ( !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v13, v14);
      __debugbreak();
    }
  }
  if ( v3 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___(v7, v6, &v20);
    if ( v4 >= 0 )
    {
      v8 = (void *)*((_QWORD *)this + 22);
      v9 = WaitForSingleObjectEx(v8, 0x1F4u, 0);
      v19 = v8;
      v18 = v9;
      if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v18) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 152);
        v10 = v20;
        v20 = 0LL;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((char *)this + 152, v10);
        if ( !ReleaseMutex(v8) )
        {
          v15 = GetLastError();
          if ( v15 > 0 )
            v15 = (unsigned __int16)v15 | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v17);
          __debugbreak();
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  }
  return (unsigned int)v4;
}

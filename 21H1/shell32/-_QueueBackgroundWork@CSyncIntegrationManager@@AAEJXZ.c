/*
 * XREFs of ?_QueueBackgroundWork@CSyncIntegrationManager@@AAEJXZ @ 0x698D4523
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertyke.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UAGJPAUISyncStatusCacheEntry@@@Z @ 0x69CFB520 (-QueueChangeNotify@CSyncIntegrationManager@@UAGJPAUISyncStatusCacheEntry@@@Z.c)
 * Callees:
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_197dd5c001f45ef6b692db8215523abe___ @ 0x698D5052 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_197dd5c001f45ef6b692db8215523abe___.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

int __thiscall CSyncIntegrationManager::_QueueBackgroundWork(CSyncIntegrationManager *this)
{
  int v2; // ebx
  void *v3; // edi
  int v4; // ecx
  void *v5; // edi
  int v6; // edx
  Microsoft::WRL::Details *v8; // [esp+0h] [ebp-20h]
  int v9; // [esp+4h] [ebp-1Ch]
  unsigned int v10; // [esp+8h] [ebp-18h]
  DWORD v11; // [esp+10h] [ebp-10h] BYREF
  void *v12; // [esp+14h] [ebp-Ch]
  int v13; // [esp+18h] [ebp-8h] BYREF
  char IsLocked; // [esp+1Fh] [ebp-1h]

  LOBYTE(v13) = 0;
  v2 = 0;
  v3 = (void *)*((_DWORD *)this + 25);
  v11 = WaitForSingleObjectEx(v3, 0x1F4u, 0);
  v12 = v3;
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v11) )
  {
    if ( !*((_BYTE *)this + 92) )
    {
      v13 = 1;
      *((_BYTE *)this + 92) = 1;
    }
    if ( !ReleaseMutex(v3) )
      goto LABEL_12;
  }
  if ( (_BYTE)v13 )
  {
    v13 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
    v2 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_197dd5c001f45ef6b692db8215523abe___(&v13, v4);
    if ( v2 < 0 )
      goto LABEL_10;
    v5 = (void *)*((_DWORD *)this + 25);
    v11 = WaitForSingleObjectEx(v5, 0x1F4u, 0);
    v12 = v5;
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v11);
    if ( !IsLocked
      || (Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 88),
          v6 = v13,
          v13 = 0,
          Microsoft::WRL::ComPtr<IUnknown>::Attach((char *)this + 88, v6),
          !IsLocked)
      || ReleaseMutex(v5) )
    {
LABEL_10:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
      return v2;
    }
    while ( 1 )
    {
LABEL_12:
      GetLastError();
      Microsoft::WRL::Details::RaiseException(v8, v9, v10);
    }
  }
  return v2;
}

/*
 * XREFs of ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180415240
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180414E70 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateSyncTransferStatus@SyncEngineStatusUtils@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x180414558 (-CreateSyncTransferStatus@SyncEngineStatusUtils@@YAJPEAPEAUISyncTransferStatus@@@Z.c)
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z @ 0x1804147B0 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@.c)
 */

__int64 __fastcall CBaseOverlayHandler::_GetItemStatus(
        CBaseOverlayHandler *this,
        struct IShellItem *a2,
        enum ItemSyncStatus *a3)
{
  const unsigned __int16 **v6; // rdi
  struct ISyncTransferStatus **v7; // rdx
  int SyncTransferStatus; // ebx
  int v9; // ecx
  struct ISyncTransferStatus **v10; // rdx

  *(_DWORD *)a3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v6 = (const unsigned __int16 **)((char *)this + 64);
  if ( *((_QWORD *)this + 8)
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8),
        SyncTransferStatus = SyncEngineStatusUtils::CreateSyncTransferStatus(
                               (CBaseOverlayHandler *)((char *)this + 64),
                               v7),
        SyncTransferStatus >= 0) )
  {
    if ( (SyncTransferStatus = SyncEngineStatusUtils::GetItemSyncStatusInformation(
                                 a2,
                                 *v6,
                                 *((_DWORD *)this + 4),
                                 a3,
                                 0LL),
          (unsigned int)(SyncTransferStatus + 2147023176) <= 7)
      && (v9 = 207, _bittest(&v9, SyncTransferStatus + 2147023176))
      || SyncTransferStatus == -2147220993
      || SyncTransferStatus == -2147220995
      || (unsigned int)(SyncTransferStatus + 2147418111) <= 0x121
      || SyncTransferStatus == -2146959354 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8);
      SyncTransferStatus = SyncEngineStatusUtils::CreateSyncTransferStatus(
                             (CBaseOverlayHandler *)((char *)this + 64),
                             v10);
      if ( SyncTransferStatus >= 0 )
        SyncTransferStatus = SyncEngineStatusUtils::GetItemSyncStatusInformation(
                               a2,
                               *v6,
                               *((_DWORD *)this + 4),
                               a3,
                               0LL);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  return (unsigned int)SyncTransferStatus;
}

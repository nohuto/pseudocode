/*
 * XREFs of ?_GetItemStatus@CBaseOverlayHandler@@AAEJPAUIShellItem@@PAW4ItemSyncStatus@@@Z @ 0x69BD9463
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UAGJPBGK@Z @ 0x69BD9290 (-IsMemberOf@CBaseOverlayHandler@@UAGJPBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateSyncTransferStatus@SyncEngineStatusUtils@@YGJPAPAUISyncTransferStatus@@@Z @ 0x699987FD (-CreateSyncTransferStatus@SyncEngineStatusUtils@@YGJPAPAUISyncTransferStatus@@@Z.c)
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W4ItemSyncStatus@@PAW44@PAPAG@Z @ 0x69998860 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W.c)
 */

HRESULT __thiscall CBaseOverlayHandler::_GetItemStatus(
        CBaseOverlayHandler *this,
        struct IShellItem *a2,
        enum ItemSyncStatus *a3)
{
  HRESULT SyncTransferStatus; // esi
  HRESULT ItemSyncStatusInformation; // eax

  *(_DWORD *)a3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 36));
  if ( *((_DWORD *)this + 8)
    || (Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 8),
        SyncTransferStatus = SyncEngineStatusUtils::CreateSyncTransferStatus((_DWORD *)this + 8),
        SyncTransferStatus >= 0) )
  {
    if ( (ItemSyncStatusInformation = SyncEngineStatusUtils::GetItemSyncStatusInformation(
                                        a2,
                                        *((_DWORD *)this + 2),
                                        a3,
                                        0),
          SyncTransferStatus = ItemSyncStatusInformation,
          ItemSyncStatusInformation >= -2147418111)
      && ItemSyncStatusInformation <= -2147417822
      || ItemSyncStatusInformation == -2147220995
      || ItemSyncStatusInformation == -2146959354
      || ItemSyncStatusInformation == -2147220993
      || ItemSyncStatusInformation >= -2147023176 && ItemSyncStatusInformation <= -2147023173
      || ItemSyncStatusInformation == -2147023170
      || ItemSyncStatusInformation == -2147023169 )
    {
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 8);
      SyncTransferStatus = SyncEngineStatusUtils::CreateSyncTransferStatus((_DWORD *)this + 8);
      if ( SyncTransferStatus >= 0 )
        SyncTransferStatus = SyncEngineStatusUtils::GetItemSyncStatusInformation(a2, *((_DWORD *)this + 2), a3, 0);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 36));
  return SyncTransferStatus;
}

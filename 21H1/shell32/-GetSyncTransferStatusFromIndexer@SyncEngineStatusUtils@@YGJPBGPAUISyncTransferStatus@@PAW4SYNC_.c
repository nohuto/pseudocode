/*
 * XREFs of ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YGJPBGPAUISyncTransferStatus@@PAW4SYNC_TRANSFER_STATUS@@PAJ@Z @ 0x69998B61
 * Callers:
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W4ItemSyncStatus@@PAW44@PAPAG@Z @ 0x69998860 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateSyncTransferStatus@SyncEngineStatusUtils@@YGJPAPAUISyncTransferStatus@@@Z @ 0x699987FD (-CreateSyncTransferStatus@SyncEngineStatusUtils@@YGJPAPAUISyncTransferStatus@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        SyncEngineStatusUtils *this,
        const unsigned __int16 *a4,
        struct ISyncTransferStatus *a5,
        enum SYNC_TRANSFER_STATUS *a6,
        int *a7)
{
  HRESULT SyncTransferStatus; // eax
  int v8; // esi
  _BYTE v11[8]; // [esp+14h] [ebp-30h] BYREF
  _BYTE v12[8]; // [esp+1Ch] [ebp-28h] BYREF
  _BYTE v13[8]; // [esp+24h] [ebp-20h] BYREF
  int v14; // [esp+2Ch] [ebp-18h] BYREF
  int v15[5]; // [esp+30h] [ebp-14h] BYREF

  v15[0] = 0;
  *(_DWORD *)this = 0;
  *(_DWORD *)a4 = 0;
  v15[4] = 0;
  if ( a1
    || (Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v15),
        SyncTransferStatus = SyncEngineStatusUtils::CreateSyncTransferStatus(v15),
        a1 = v15[0],
        v8 = SyncTransferStatus,
        SyncTransferStatus >= 0) )
  {
    v8 = (*(int (__thiscall **)(_DWORD, int, int, int *, _BYTE *, _BYTE *, _BYTE *, const unsigned __int16 *, _DWORD))(*(_DWORD *)a1 + 28))(
           *(_DWORD *)(*(_DWORD *)a1 + 28),
           a1,
           a2,
           &v14,
           v11,
           v12,
           v13,
           a4,
           0);
    if ( v8 >= 0 )
      *(_DWORD *)this = v14;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v15);
  return v8;
}

/*
 * XREFs of ?CreateSyncTransferStatus@SyncEngineStatusUtils@@YGJPAPAUISyncTransferStatus@@@Z @ 0x699987FD
 * Callers:
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YGJPBGPAUISyncTransferStatus@@PAW4SYNC_TRANSFER_STATUS@@PAJ@Z @ 0x69998B61 (-GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YGJPBGPAUISyncTransferStatus@@PAW4SYNC_.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AAEJPAUIShellItem@@PAW4ItemSyncStatus@@@Z @ 0x69BD9463 (-_GetItemStatus@CBaseOverlayHandler@@AAEJPAUIShellItem@@PAW4ItemSyncStatus@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall SyncEngineStatusUtils::CreateSyncTransferStatus(_DWORD *ecx0)
{
  HRESULT Instance; // esi
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  *ecx0 = 0;
  ppv[0] = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = CoCreateInstance(&CLSID_CWsPlatform, 0, 4u, &_GUID_993eceb0_6f1b_49fe_8ba2_21b6a5317de1, ppv);
  if ( Instance >= 0 )
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD *))(*(_DWORD *)ppv[0] + 20))(
                 *(_DWORD *)(*(_DWORD *)ppv[0] + 20),
                 ppv[0],
                 ecx0);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}

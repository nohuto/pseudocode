/*
 * XREFs of ?IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z @ 0x698E2D33
 * Callers:
 *     ?IncludeItem@CHomeFilter@@UAGJPAUIShellItem@@@Z @ 0x698E2CB0 (-IncludeItem@CHomeFilter@@UAGJPAUIShellItem@@@Z.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W4ItemSyncStatus@@PAW44@PAPAG@Z @ 0x69998860 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z @ 0x69C18AFA (-_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall IsFolderNotStreamItem(void *this)
{
  int v2; // [esp+4h] [ebp-8h] BYREF

  return (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 24))(
           *(_DWORD *)(*(_DWORD *)this + 24),
           this,
           541065216,
           &v2) >= 0
      && v2 == 0x20000000;
}

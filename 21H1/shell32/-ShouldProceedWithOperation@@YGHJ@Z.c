/*
 * XREFs of ?ShouldProceedWithOperation@@YGHJ@Z @ 0x69C15D15
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAU2@@Z @ 0x69AB650C (-_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@.c)
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69C12F20 (-CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?LeaveFolder@CFSTransfer@@UAGJPAUIShellItem@@@Z @ 0x69C14800 (-LeaveFolder@CFSTransfer@@UAGJPAUIShellItem@@@Z.c)
 *     ?OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69C14D70 (-OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 *     ?_CopyProgressCallback@CFSTransfer@@AAE?AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z @ 0x69C16F54 (-_CopyProgressCallback@CFSTransfer@@AAE-AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall ShouldProceedWithOperation(int a1)
{
  return a1 >= 0 && a1 != 2555909 && a1 != 2555915 && a1 != 2555918;
}

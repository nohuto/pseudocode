/*
 * XREFs of ?GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C0826C
 * Callers:
 *     _lambda_6a377f5a9a934059ce48994d7ec09318_::operator() @ 0x6999CA8A (_lambda_6a377f5a9a934059ce48994d7ec09318_--operator().c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z @ 0x69C09AD8 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z.c)
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 *     ?_CheckSourceOrItemAccess@CFSTransfer@@AAEJKPAUIShellItem@@@Z @ 0x69C16E35 (-_CheckSourceOrItemAccess@CFSTransfer@@AAEJKPAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z @ 0x69C18AFA (-_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AAEHPAUIShellItem@@@Z @ 0x69C1A49D (-_ShouldExcludeItem@CFSTransfer@@AAEHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x698F47AB (-IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?IsFileSystemItem@@YG_NPAUIShellItem@@@Z @ 0x6990C0AD (-IsFileSystemItem@@YG_NPAUIShellItem@@@Z.c)
 */

int __fastcall GetFileSystemOrPlaceholderPath(void *a1, _DWORD *a2)
{
  int v4; // esi

  v4 = -2147023728;
  *a2 = 0;
  if ( IsFileSystemItem(a1) || IShellItem_ArePlaceholderFlagsClear((int)a1, 2) )
    return (*(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)a1 + 20))(
             *(_DWORD *)(*(_DWORD *)a1 + 20),
             a1,
             -2147319808,
             a2);
  return v4;
}

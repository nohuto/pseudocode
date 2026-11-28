/*
 * XREFs of ?UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z @ 0x69C161C0
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z @ 0x69C16A24 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_CopyProgressCallback@CFSTransfer@@AAE?AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z @ 0x69C16F54 (-_CopyProgressCallback@CFSTransfer@@AAE-AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z @ 0x69C17649 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z.c)
 *     ?_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AAEJJPAJPA_N@Z @ 0x69C1991A (-_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AAEJJPAJPA_N@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFSTransfer::UpdateProgress(
        CFSTransfer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  int v7; // ecx

  v7 = *((_DWORD *)this + 7);
  if ( v7 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, int, int, int, int))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             a2,
             HIDWORD(a2),
             a3,
             HIDWORD(a3),
             a4,
             a5,
             a6,
             a7);
  else
    return 0;
}

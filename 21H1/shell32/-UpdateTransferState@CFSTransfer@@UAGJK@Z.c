/*
 * XREFs of ?UpdateTransferState@CFSTransfer@@UAGJK@Z @ 0x69C16290
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_DeleteFile@CFSTransfer@@AAEJ_KKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C174FF (-_DeleteFile@CFSTransfer@@AAEJ_KKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z @ 0x69C17649 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFSTransfer::UpdateTransferState(CFSTransfer *this, unsigned int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 7);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v2 + 16))(
             *(_DWORD *)(*(_DWORD *)v2 + 16),
             v2,
             a2);
  else
    return 0;
}

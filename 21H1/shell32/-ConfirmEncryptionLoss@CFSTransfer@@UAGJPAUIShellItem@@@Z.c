/*
 * XREFs of ?ConfirmEncryptionLoss@CFSTransfer@@UAGJPAUIShellItem@@@Z @ 0x69C12A80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFSTransfer::ConfirmEncryptionLoss(CFSTransfer *this, struct IShellItem *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 7);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellItem *))(*(_DWORD *)v2 + 24))(
             *(_DWORD *)(*(_DWORD *)v2 + 24),
             v2,
             a2);
  else
    return -2144927744;
}

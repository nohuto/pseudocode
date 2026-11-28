/*
 * XREFs of ?GetRootItem@@YGJPAUIShellItem@@W4ITEMROOTFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69BD2569
 * Callers:
 *     ?_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD6308 (-_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetItemVolumeRoot@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69BD22E7 (-GetItemVolumeRoot@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge GetRootItem@<eax>(_DWORD **a1@<ecx>, void **a2@<esi>, int a3, struct IShellItem *a4)
{
  int result; // eax
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  void **v7; // [esp+4h] [ebp-4h]

  a4->lpVtbl = 0;
  result = GetItemVolumeRoot(a1, a2, a4, v6, v7);
  if ( result == -2147221019 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IShellItem *))**a1)(
             **a1,
             a1,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  return result;
}

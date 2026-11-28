/*
 * XREFs of ?_HandsOffStorage@@YGJPAU_storageinterface@@@Z @ 0x69CBF933
 * Callers:
 *     ?SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z @ 0x69CBF595 (-SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall _HandsOffStorage(_DWORD *this)
{
  int v1; // ecx
  int result; // eax

  v1 = this[2];
  result = 0;
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 36))(*(_DWORD *)(*(_DWORD *)v1 + 36), v1);
  return result;
}

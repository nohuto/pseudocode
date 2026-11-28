/*
 * XREFs of ?_GetStorageInterfaceFromUnknown@@YGJPAUIUnknown@@PAU_storageinterface@@@Z @ 0x69CBF8CB
 * Callers:
 *     ?SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z @ 0x69CBF595 (-SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall _GetStorageInterfaceFromUnknown(_DWORD **a1, void *a2)
{
  int result; // eax

  memset(a2, 0, 0x18u);
  result = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void *))**a1)(
             **a1,
             a1,
             &_GUID_0000010b_0000_0000_c000_000000000046,
             a2);
  if ( result < 0 )
  {
    result = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int))**a1)(
               **a1,
               a1,
               &_GUID_0000010a_0000_0000_c000_000000000046,
               (int)a2 + 8);
    if ( result < 0 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int))**a1)(
               **a1,
               a1,
               &_GUID_00000109_0000_0000_c000_000000000046,
               (int)a2 + 16);
  }
  return result;
}

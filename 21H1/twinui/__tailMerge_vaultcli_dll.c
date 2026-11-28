/*
 * XREFs of __tailMerge_vaultcli_dll @ 0x10129CD1
 * Callers:
 *     __imp_load__VaultOpenVault@12 @ 0x10129CC7 (__imp_load__VaultOpenVault@12.c)
 *     __imp_load__VaultRemoveItem@24 @ 0x10129CE2 (__imp_load__VaultRemoveItem@24.c)
 *     __imp_load__VaultCloseVault@4 @ 0x10129CEC (__imp_load__VaultCloseVault@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_vaultcli_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_VAULTCLI_dll, a1);
  return Helper2(a3, a2);
}

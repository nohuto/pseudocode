/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_private_l1_1_1_dll @ 0x1800BAEB3
 * Callers:
 *     __imp_load_GetWindowBand @ 0x1800BAEA7 (__imp_load_GetWindowBand.c)
 *     __imp_load_GetWindowCompositionAttribute @ 0x1800BAFBD (__imp_load_GetWindowCompositionAttribute.c)
 *     __imp_load_CreateWindowInBand @ 0x1800BAFCF (__imp_load_CreateWindowInBand.c)
 *     __imp_load_IsShellFrameWindow @ 0x1800BAFE1 (__imp_load_IsShellFrameWindow.c)
 *     __imp_load_IsShellManagedWindow @ 0x1800BAFF3 (__imp_load_IsShellManagedWindow.c)
 *     __imp_load_SetWindowCompositionAttribute @ 0x1800BB005 (__imp_load_SetWindowCompositionAttribute.c)
 *     __imp_load_DisableImmersiveOwner @ 0x1800BB017 (__imp_load_DisableImmersiveOwner.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800888B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntuser_private_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_private_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}

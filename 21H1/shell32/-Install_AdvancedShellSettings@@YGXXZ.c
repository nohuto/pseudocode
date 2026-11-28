/*
 * XREFs of ?Install_AdvancedShellSettings@@YGXXZ @ 0x69ADDC12
 * Callers:
 *     ?AdvancedDlgInit@@YGHPAUHWND__@@J@Z @ 0x69C952B0 (-AdvancedDlgInit@@YGHPAUHWND__@@J@Z.c)
 * Callees:
 *     ?Get@CachedShellState@@SGPAV1@PAH@Z @ 0x699118D5 (-Get@CachedShellState@@SGPAV1@PAH@Z.c)
 *     ?SaveAdvancedSettings@CachedShellState@@QAEXXZ @ 0x69ADDC3E (-SaveAdvancedSettings@CachedShellState@@QAEXXZ.c)
 */

void __stdcall Install_AdvancedShellSettings()
{
  CachedShellState *v0; // eax
  int v1; // [esp+4h] [ebp-4h] BYREF

  AcquireSRWLockShared(&g_srwCachedShellState);
  v0 = CachedShellState::Get(&v1);
  CachedShellState::SaveAdvancedSettings(v0);
  ReleaseSRWLockShared(&g_srwCachedShellState);
}

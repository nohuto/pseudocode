/*
 * XREFs of ?GetPCSettingsFilePath@@YGJPAGI@Z @ 0x69D01903
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_GUID@@@Z @ 0x69BDA023 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __thiscall GetPCSettingsFilePath(void *this)
{
  size_t v3; // [esp-4h] [ebp-8h]

  LODWORD(v3) = 520;
  memset(this, 0, v3);
  return ExpandEnvironmentStringsW(L"%WinDir%\\immersivecontrolpanel\\settings", (LPWSTR)this, 0x104u) - 1 > 0x103
       ? 0x8007007A
       : 0;
}

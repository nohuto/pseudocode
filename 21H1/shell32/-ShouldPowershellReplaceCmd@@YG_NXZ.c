/*
 * XREFs of ?ShouldPowershellReplaceCmd@@YG_NXZ @ 0x69B5AAEE
 * Callers:
 *     ?GetState@COpenCmdPromptAsAdmin@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B5A0D0 (-GetState@COpenCmdPromptAsAdmin@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __stdcall ShouldPowershellReplaceCmd()
{
  char v0; // bl
  HANDLE CurrentProcess; // eax
  USHORT pProcessMachine; // [esp+4h] [ebp-Ch] BYREF
  USHORT pNativeMachine; // [esp+8h] [ebp-8h] BYREF

  v0 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( IsWow64Process2(CurrentProcess, &pProcessMachine, &pNativeMachine)
    && (pNativeMachine == 332 || pNativeMachine == 0x8664) )
  {
    return 1;
  }
  return v0;
}

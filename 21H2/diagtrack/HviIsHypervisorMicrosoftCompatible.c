/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x180249C00
 * Callers:
 *     HviGetIptFeatures @ 0x180249B0C (HviGetIptFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     HviIsAnyHypervisorPresent @ 0x180249BA4 (HviIsAnyHypervisorPresent.c)
 */

bool HviIsHypervisorMicrosoftCompatible()
{
  bool IsAnyHypervisorPresent; // al
  int v1; // r8d

  IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
  v1 = 0;
  if ( IsAnyHypervisorPresent )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    v1 = _RAX;
  }
  return v1 == 824407624;
}

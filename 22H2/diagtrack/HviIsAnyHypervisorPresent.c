/*
 * XREFs of HviIsAnyHypervisorPresent @ 0x180248834
 * Callers:
 *     HviGetHypervisorVendorAndMaxFunction @ 0x18024875C (HviGetHypervisorVendorAndMaxFunction.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x180248890 (HviIsHypervisorMicrosoftCompatible.c)
 * Callees:
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1LL;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}

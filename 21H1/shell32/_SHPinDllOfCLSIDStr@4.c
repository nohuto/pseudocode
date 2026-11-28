/*
 * XREFs of _SHPinDllOfCLSIDStr@4 @ 0x69ABF4B4
 * Callers:
 *     CreateCopyHooks @ 0x69A790E2 (CreateCopyHooks.c)
 * Callees:
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall SHPinDllOfCLSIDStr(PCWSTR psz)
{
  CLSID pclsid; // [esp+4h] [ebp-14h] BYREF

  if ( SHCLSIDFromString(psz, &pclsid) < 0 )
    return 0;
  else
    return SHPinDllOfCLSID(&pclsid);
}

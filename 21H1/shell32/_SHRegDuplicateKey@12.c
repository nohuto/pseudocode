/*
 * XREFs of _SHRegDuplicateKey@12 @ 0x69A1E922
 * Callers:
 *     ?GetKeyForNotifications@CInstClassFactory@@AAGJPAPAUHKEY__@@@Z @ 0x69981ABF (-GetKeyForNotifications@CInstClassFactory@@AAGJPAPAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegDuplicateKey(HKEY hKey, REGSAM samDesired, PHKEY phkResult)
{
  LSTATUS result; // eax

  result = RegOpenKeyExW(hKey, 0, 0, samDesired, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

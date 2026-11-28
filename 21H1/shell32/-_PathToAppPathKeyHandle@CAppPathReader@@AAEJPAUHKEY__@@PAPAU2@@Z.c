/*
 * XREFs of ?_PathToAppPathKeyHandle@CAppPathReader@@AAEJPAUHKEY__@@PAPAU2@@Z @ 0x698FABAF
 * Callers:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ @ 0x698FAA3C (-_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AAEJXZ @ 0x698FAB8F (-_EnsureHKLMPathKey@CAppPathReader@@AAEJXZ.c)
 * Callees:
 *     ?_PathToAppPathKeyBase@CAppPathReader@@AAEJPBGPAGK@Z @ 0x698FAC10 (-_PathToAppPathKeyBase@CAppPathReader@@AAEJPBGPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __thiscall CAppPathReader::_PathToAppPathKeyHandle(CAppPathReader *this, HKEY hKey, PHKEY phkResult)
{
  LSTATUS result; // eax
  WCHAR SubKey[314]; // [esp+8h] [ebp-278h] BYREF

  result = CAppPathReader::_PathToAppPathKeyBase(this, (const unsigned __int16 *)this, SubKey, (unsigned int)this);
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, phkResult);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}

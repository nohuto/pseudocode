/*
 * XREFs of ?GetStringValue@CAppPathReader@@QAEJPBGPAGK@Z @ 0x698FA9D0
 * Callers:
 *     ?PathToAppPath@CAppPathReader@@QAEHPAGK@Z @ 0x698FA993 (-PathToAppPath@CAppPathReader@@QAEHPAGK@Z.c)
 *     ?GetCLSIDValue@CAppPathReader@@QAEJPBGPAU_GUID@@@Z @ 0x69A7191B (-GetCLSIDValue@CAppPathReader@@QAEJPBGPAU_GUID@@@Z.c)
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ @ 0x698FAA3C (-_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AAEJXZ @ 0x698FAB8F (-_EnsureHKLMPathKey@CAppPathReader@@AAEJXZ.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

int __thiscall CAppPathReader::GetStringValue(HKEY *this, HKEY lpValue, PVOID pvData, unsigned int a4)
{
  int result; // eax
  unsigned __int16 *v6; // [esp+0h] [ebp-4h]
  unsigned int savedregs; // [esp+4h] [ebp+0h]

  result = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( result >= 0 )
    result = SHRegGetStringEx(lpValue, 2u, pvData, a4, v6, savedregs);
  if ( result == -2147024894 )
  {
    result = CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this);
    if ( result >= 0 )
      return SHRegGetStringEx(lpValue, 2u, pvData, a4, v6, savedregs);
  }
  return result;
}

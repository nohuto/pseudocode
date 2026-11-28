/*
 * XREFs of ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180102AFC
 * Callers:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x180102A98 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ?GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z @ 0x18024B08C (-GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18009102C (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18009112C (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

LSTATUS __fastcall CAppPathReader::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  LSTATUS result; // eax

  result = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( result >= 0 )
    result = SHRegGetStringEx(*this, 0LL, a2, 2u, a3, a4);
  if ( result == -2147024894 )
  {
    result = CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this);
    if ( result >= 0 )
      return SHRegGetStringEx(this[2], 0LL, a2, 2u, a3, a4);
  }
  return result;
}

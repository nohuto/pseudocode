/*
 * XREFs of ?_EnsureHKLMPathKey@CAppPathReader@@AAEJXZ @ 0x698FAB8F
 * Callers:
 *     ?GetBOOLValue@CAppPathReader@@QAEJPBGPAH@Z @ 0x698FA94E (-GetBOOLValue@CAppPathReader@@QAEJPBGPAH@Z.c)
 *     ?GetStringValue@CAppPathReader@@QAEJPBGPAGK@Z @ 0x698FA9D0 (-GetStringValue@CAppPathReader@@QAEJPBGPAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QAEHPBG@Z @ 0x69A718C8 (-DoesValueExist@CAppPathReader@@QAEHPBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QAEJPAGK@Z @ 0x69A71CE9 (-GetSupportedProtocols@CAppPathReader@@QAEJPAGK@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AAEJPAUHKEY__@@PAPAU2@@Z @ 0x698FABAF (-_PathToAppPathKeyHandle@CAppPathReader@@AAEJPAUHKEY__@@PAPAU2@@Z.c)
 */

int __thiscall CAppPathReader::_EnsureHKLMPathKey(CAppPathReader *this)
{
  int result; // eax

  result = *((_DWORD *)this + 3);
  if ( result == -1 )
  {
    result = CAppPathReader::_PathToAppPathKeyHandle(this, HKEY_LOCAL_MACHINE, (PHKEY)this + 2);
    *((_DWORD *)this + 3) = result;
  }
  return result;
}

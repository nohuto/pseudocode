/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ @ 0x698FAA3C
 * Callers:
 *     ?GetBOOLValue@CAppPathReader@@QAEJPBGPAH@Z @ 0x698FA94E (-GetBOOLValue@CAppPathReader@@QAEJPBGPAH@Z.c)
 *     ?GetStringValue@CAppPathReader@@QAEJPBGPAGK@Z @ 0x698FA9D0 (-GetStringValue@CAppPathReader@@QAEJPBGPAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QAEHPBG@Z @ 0x69A718C8 (-DoesValueExist@CAppPathReader@@QAEHPBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QAEJPAGK@Z @ 0x69A71CE9 (-GetSupportedProtocols@CAppPathReader@@QAEJPAGK@Z.c)
 * Callees:
 *     _SHIsCurrentAppElevated@4 @ 0x698FAA79 (_SHIsCurrentAppElevated@4.c)
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AAEJPAUHKEY__@@PAPAU2@@Z @ 0x698FABAF (-_PathToAppPathKeyHandle@CAppPathReader@@AAEJPAUHKEY__@@PAPAU2@@Z.c)
 */

int __thiscall CAppPathReader::_EnsureHKCUPathKey(CAppPathReader *phkResult)
{
  int result; // eax
  int v3; // [esp+4h] [ebp-4h] BYREF

  if ( SHIsCurrentAppElevated(&v3) < 0 || v3 )
  {
    result = -2147024894;
  }
  else
  {
    result = *((_DWORD *)phkResult + 1);
    if ( result != -1 )
      return result;
    result = CAppPathReader::_PathToAppPathKeyHandle(phkResult, HKEY_CURRENT_USER, (PHKEY)phkResult);
  }
  *((_DWORD *)phkResult + 1) = result;
  return result;
}

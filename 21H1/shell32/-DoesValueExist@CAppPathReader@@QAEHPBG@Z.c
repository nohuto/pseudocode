/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QAEHPBG@Z @ 0x69A718C8
 * Callers:
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ @ 0x69A6F768 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QAEJPAGK@Z @ 0x69A71CE9 (-GetSupportedProtocols@CAppPathReader@@QAEJPAGK@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QAEHH@Z @ 0x69A72594 (-WantsUrlForCacheFile@CAppPathReader@@QAEHH@Z.c)
 *     _App_IsLFNAware@4 @ 0x69AA19D1 (_App_IsLFNAware@4.c)
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ @ 0x698FAA3C (-_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AAEJXZ @ 0x698FAB8F (-_EnsureHKLMPathKey@CAppPathReader@@AAEJXZ.c)
 *     ?SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z @ 0x6992B9A5 (-SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z.c)
 */

BOOL __thiscall CAppPathReader::DoesValueExist(HKEY *this, const unsigned __int16 *a2)
{
  BOOL v3; // esi
  int v4; // ebx
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  unsigned int *v7; // [esp+4h] [ebp-8h]

  v3 = 0;
  v4 = CAppPathReader::_EnsureHKCUPathKey((CAppPathReader *)this);
  if ( v4 >= 0 )
    v3 = SHRegValueExists(a2, *this, 0, v6, v7);
  if ( (v4 == -2147024894 || !v3) && CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
    return SHRegValueExists(a2, this[2], 0, v6, v7);
  return v3;
}

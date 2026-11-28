/*
 * XREFs of ?GetSupportedProtocols@CAppPathReader@@QAEJPAGK@Z @ 0x69A71CE9
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A70658 (-_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ @ 0x698FAA3C (-_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AAEJXZ @ 0x698FAB8F (-_EnsureHKLMPathKey@CAppPathReader@@AAEJXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QAEHPBG@Z @ 0x69A718C8 (-DoesValueExist@CAppPathReader@@QAEHPBG@Z.c)
 *     _GetSupportedProtocols@12 @ 0x69A72B02 (_GetSupportedProtocols@12.c)
 */

int __thiscall CAppPathReader::GetSupportedProtocols(HKEY *this, unsigned __int16 *a2, unsigned int a3)
{
  int v4; // ecx
  int SupportedProtocols; // esi
  int v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-4h]

  SupportedProtocols = CAppPathReader::_EnsureHKCUPathKey((CAppPathReader *)this);
  if ( SupportedProtocols < 0 || (SupportedProtocols = GetSupportedProtocols(*this, v4), SupportedProtocols < 0) )
  {
    if ( CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
      SupportedProtocols = GetSupportedProtocols(this[2], v6);
    if ( SupportedProtocols < 0 && CAppPathReader::DoesValueExist(this, L"UseURL") )
      return StringCchCopyW(512, (char *)a2, L"http:https:file:", v8, v9);
  }
  return SupportedProtocols;
}

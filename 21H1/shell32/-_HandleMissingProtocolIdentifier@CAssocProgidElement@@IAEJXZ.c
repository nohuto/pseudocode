/*
 * XREFs of ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IAEJXZ @ 0x698D2E7D
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x69907BF9 (-_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreatePerUserProtocolIdentifier@4 @ 0x69CC5175 (_CreatePerUserProtocolIdentifier@4.c)
 */

int __thiscall CAssocProgidElement::_HandleMissingProtocolIdentifier(CAssocProgidElement *this)
{
  int result; // eax
  bool v3; // sf
  HKEY phkResult; // [esp+4h] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+8h] [ebp-20Ch] BYREF

  result = StringCchPrintfW(
             SubKey,
             0x104u,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
             *((_DWORD *)this + 6));
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &phkResult);
    v3 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v3 = result < 0;
    }
    if ( !v3 )
    {
      RegCloseKey(phkResult);
      return CreatePerUserProtocolIdentifier(*((unsigned __int16 **)this + 6));
    }
  }
  return result;
}

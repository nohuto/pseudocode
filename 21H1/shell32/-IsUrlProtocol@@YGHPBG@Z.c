/*
 * XREFs of ?IsUrlProtocol@@YGHPBG@Z @ 0x69A6EAC6
 * Callers:
 *     ?_QueryStringFallback@CAssocProgidElement@@IAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C76C (-_QueryStringFallback@CAssocProgidElement@@IAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsUrlProtocol(const WCHAR *this)
{
  BOOL v1; // esi
  HKEY phkResult; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  if ( this && !RegOpenKeyExW(HKEY_CLASSES_ROOT, this, 0, 0x20019u, &phkResult) )
  {
    v1 = SHRegGetValueW(phkResult, 0, L"URL Protocol", 0xFFFF, 0, 0, 0) == 0;
    RegCloseKey(phkResult);
  }
  return v1;
}

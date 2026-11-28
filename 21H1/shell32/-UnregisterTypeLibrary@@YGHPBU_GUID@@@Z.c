/*
 * XREFs of ?UnregisterTypeLibrary@@YGHPBU_GUID@@@Z @ 0x69A94185
 * Callers:
 *     ?Shell32RegTypeLib@@YGJXZ @ 0x69A93F2E (-Shell32RegTypeLib@@YGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __cdecl UnregisterTypeLibrary()
{
  LSTATUS v0; // esi
  HKEY phkResult; // [esp+4h] [ebp-58h] BYREF
  WCHAR SubKey[40]; // [esp+8h] [ebp-54h] BYREF

  v0 = 0;
  SHStringFromGUIDW(&LIBID_Shell32, SubKey, 39);
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, L"TypeLib", 0, 0x10000u, &phkResult) )
  {
    v0 = RegDeleteKeyExW(phkResult, SubKey, 0, 0);
    RegCloseKey(phkResult);
  }
  return v0;
}

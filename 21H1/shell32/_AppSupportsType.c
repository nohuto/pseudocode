/*
 * XREFs of _AppSupportsType @ 0x69ABAC0F
 * Callers:
 *     ?Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z @ 0x69AB80A0 (-Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z.c)
 * Callees:
 *     ?SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z @ 0x6992B9A5 (-SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall AppSupportsType(HKEY a1, const WCHAR *a2)
{
  BOOL v3; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-10h]
  unsigned int *v6; // [esp+4h] [ebp-Ch]
  HKEY phkResult; // [esp+8h] [ebp-8h] BYREF

  v3 = 1;
  if ( !RegOpenKeyExW(a1, L"SupportedTypes", 0, 0x20019u, &phkResult) )
  {
    v3 = SHRegValueExists(a2, phkResult, 0, v5, v6);
    RegCloseKey(phkResult);
  }
  return v3;
}

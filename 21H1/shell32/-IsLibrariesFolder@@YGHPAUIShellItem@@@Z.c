/*
 * XREFs of ?IsLibrariesFolder@@YGHPAUIShellItem@@@Z @ 0x69A0E8AC
 * Callers:
 *     ?IsValidLibraryLocation@@YGHPAUIShellItem@@@Z @ 0x69A9AB13 (-IsValidLibraryLocation@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698DC111 (-GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __thiscall IsLibrariesFolder(void *this)
{
  BOOL result; // eax
  size_t v2[2]; // [esp-4h] [ebp-18h] BYREF

  GetKnownFolderId(this, (GUID *)((char *)v2 + 4));
  LODWORD(v2[0]) = 16;
  result = 1;
  if ( memcmp((char *)v2 + 4, &FOLDERID_Libraries, v2[0]) )
  {
    LODWORD(v2[0]) = 16;
    if ( memcmp((char *)v2 + 4, &FOLDERID_UsersLibraries, v2[0]) )
      return 0;
  }
  return result;
}

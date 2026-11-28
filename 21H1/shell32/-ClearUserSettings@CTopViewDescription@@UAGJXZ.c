/*
 * XREFs of ?ClearUserSettings@CTopViewDescription@@UAGJXZ @ 0x69A59890
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPersistenceKey@CTopViewDescription@@AAEJPAGI@Z @ 0x698D9445 (-_GetPersistenceKey@CTopViewDescription@@AAEJPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AAEXXZ @ 0x69A5B784 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AAEXXZ.c)
 */

int __thiscall CTopViewDescription::ClearUserSettings(void *ecx0, CTopViewDescription *this)
{
  int PersistenceKey; // esi
  WCHAR pszSubKey[260]; // [esp+8h] [ebp-20Ch] BYREF

  PersistenceKey = CTopViewDescription::_GetPersistenceKey(
                     (CTopViewDescription *)((char *)this - 8),
                     pszSubKey,
                     (unsigned int)ecx0);
  if ( PersistenceKey >= 0 )
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    CTopViewDescription::_UpdateRelatedFolderTypes((CTopViewDescription *)((char *)this - 8));
  }
  return PersistenceKey;
}

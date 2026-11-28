/*
 * XREFs of ?Unlock@CShellProtectedRegLock@@QAEXXZ @ 0x698CA045
 * Callers:
 *     ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x698C9F10 (-SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z.c)
 *     ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x69AB9FAB (-SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CShellProtectedRegLock::Unlock(HANDLE *this)
{
  PACL *v2; // edi
  DWORD v3; // esi
  LPVOID pAce; // [esp+8h] [ebp-14h] BYREF
  DWORD pAclInformation[3]; // [esp+Ch] [ebp-10h] BYREF

  v2 = (PACL *)(this + 2);
  if ( !GetSecurityInfo(this[1], SE_REGISTRY_KEY, 4u, 0, 0, (PACL *)this + 2, 0, this + 3)
    && *v2
    && GetAclInformation(*v2, pAclInformation, 0xCu, AclSizeInformation) )
  {
    v3 = pAclInformation[0];
    while ( (--v3 & 0x80000000) == 0 )
    {
      if ( GetAce(*v2, v3, &pAce) && *(_BYTE *)pAce == 1 && *((_DWORD *)pAce + 1) == 2 )
      {
        if ( DeleteAce(*v2, v3) )
          SetSecurityInfo(this[1], SE_REGISTRY_KEY, 4u, 0, 0, *v2, 0);
      }
    }
  }
}

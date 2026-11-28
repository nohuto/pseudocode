/*
 * XREFs of ?Unlock@CShellProtectedRegLock@@QAEXXZ @ 0x101A7410
 * Callers:
 *     ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x101A6E74 (-SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z.c)
 *     ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x103BE213 (-SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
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

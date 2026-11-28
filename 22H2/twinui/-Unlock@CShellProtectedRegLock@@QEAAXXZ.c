/*
 * XREFs of ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x180139D78
 * Callers:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x1801395F4 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803E4550 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

void __fastcall CShellProtectedRegLock::Unlock(HANDLE *this)
{
  PACL *v1; // rdi
  signed int i; // ebx
  LPVOID pAce; // [rsp+40h] [rbp-28h] BYREF
  _DWORD pAclInformation[4]; // [rsp+48h] [rbp-20h] BYREF

  v1 = (PACL *)(this + 2);
  if ( !GetSecurityInfo(this[1], SE_REGISTRY_KEY, 4u, 0LL, 0LL, (PACL *)this + 2, 0LL, this + 3) )
  {
    if ( *v1 )
    {
      if ( GetAclInformation(*v1, pAclInformation, 0xCu, AclSizeInformation) )
      {
        for ( i = pAclInformation[0] - 1; i >= 0; --i )
        {
          if ( GetAce(*v1, i, &pAce) && *(_BYTE *)pAce == 1 && *((_DWORD *)pAce + 1) == 2 )
          {
            if ( DeleteAce(*v1, i) )
              SetSecurityInfo(this[1], SE_REGISTRY_KEY, 4u, 0LL, 0LL, *v1, 0LL);
          }
        }
      }
    }
  }
}

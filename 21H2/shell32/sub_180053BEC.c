/*
 * XREFs of sub_180053BEC @ 0x180053BEC
 * Callers:
 *     sub_18009FFF0 @ 0x18009FFF0 (sub_18009FFF0.c)
 *     sub_1802A7DA0 @ 0x1802A7DA0 (sub_1802A7DA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

DWORD __fastcall sub_180053BEC(__int64 a1)
{
  PACL *v1; // rdi
  DWORD result; // eax
  signed int i; // ebx
  LPVOID pAce; // [rsp+40h] [rbp-28h] BYREF
  _DWORD pAclInformation[4]; // [rsp+48h] [rbp-20h] BYREF

  v1 = (PACL *)(a1 + 16);
  result = GetSecurityInfo(
             *(HANDLE *)(a1 + 8),
             SE_REGISTRY_KEY,
             4u,
             0LL,
             0LL,
             (PACL *)(a1 + 16),
             0LL,
             (PSECURITY_DESCRIPTOR *)(a1 + 24));
  if ( !result )
  {
    if ( *v1 )
    {
      result = GetAclInformation(*v1, pAclInformation, 0xCu, AclSizeInformation);
      if ( result )
      {
        for ( i = pAclInformation[0] - 1; i >= 0; --i )
        {
          result = GetAce(*v1, i, &pAce);
          if ( result )
          {
            result = (unsigned int)pAce;
            if ( *(_BYTE *)pAce == 1 && *((_DWORD *)pAce + 1) == 2 )
            {
              result = DeleteAce(*v1, i);
              if ( result )
                result = SetSecurityInfo(*(HANDLE *)(a1 + 8), SE_REGISTRY_KEY, 4u, 0LL, 0LL, *v1, 0LL);
            }
          }
        }
      }
    }
  }
  return result;
}

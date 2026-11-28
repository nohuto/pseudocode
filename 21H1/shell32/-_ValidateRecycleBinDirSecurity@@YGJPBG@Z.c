/*
 * XREFs of ?_ValidateRecycleBinDirSecurity@@YGJPBG@Z @ 0x69919E18
 * Callers:
 *     ?_ValidateRecycleBinDirectory@@YGJPBG0H@Z @ 0x69919DBD (-_ValidateRecycleBinDirectory@@YGJPBG0H@Z.c)
 * Callees:
 *     ?_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z @ 0x69919EB3 (-_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x6995B5C6 (--$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall _ValidateRecycleBinDirSecurity@<eax>(const WCHAR *a1@<ecx>, struct _ACL *a2@<edi>)
{
  signed int NamedSecurityInfoW; // eax
  bool v3; // sf
  int v4; // esi
  PSID v5; // eax
  HLOCAL v6; // edi
  HLOCAL hMem; // [esp+4h] [ebp-14h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [esp+8h] [ebp-10h] BYREF
  PACL ppDacl; // [esp+Ch] [ebp-Ch] BYREF
  PSID ppsidOwner; // [esp+10h] [ebp-8h] BYREF

  NamedSecurityInfoW = GetNamedSecurityInfoW(a1, SE_FILE_OBJECT, 5u, &ppsidOwner, 0, &ppDacl, 0, &ppSecurityDescriptor);
  v3 = NamedSecurityInfoW < 0;
  if ( NamedSecurityInfoW > 0 )
    v3 = 1;
  if ( v3 )
    return 1;
  v4 = SHQueryToken<_TOKEN_USER>(0, &hMem);
  if ( v4 >= 0 )
  {
    v5 = ppsidOwner;
    v6 = hMem;
    if ( ppsidOwner )
    {
      if ( EqualSid(ppsidOwner, *(PSID *)hMem) )
        goto LABEL_7;
      v5 = ppsidOwner;
    }
    if ( !IsWellKnownSid(v5, WinLocalSystemSid) && !IsWellKnownSid(ppsidOwner, WinBuiltinAdministratorsSid) )
    {
      v4 = 1;
      goto LABEL_8;
    }
LABEL_7:
    v4 = _ValidateRecycleBinDirAces(a2);
LABEL_8:
    LocalFree(v6);
  }
  LocalFree(ppSecurityDescriptor);
  return v4;
}

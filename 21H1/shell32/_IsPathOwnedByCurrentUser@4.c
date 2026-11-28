/*
 * XREFs of _IsPathOwnedByCurrentUser@4 @ 0x69A65A8F
 * Callers:
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AAEJPAPAUIPropertyBag@@@Z @ 0x69AADFB1 (-_GetPropBagForDesktopIni@CFolderCustomize@@AAEJPAPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x6995B5C6 (--$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __usercall IsPathOwnedByCurrentUser@<eax>(LPCWSTR pObjectName@<ecx>, void **a2@<ebx>, int a3@<edi>)
{
  BOOL v3; // esi
  HLOCAL v4; // edi
  HLOCAL hMem; // [esp+4h] [ebp-10h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [esp+8h] [ebp-Ch] BYREF
  PSID ppsidOwner; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( !GetNamedSecurityInfoW(pObjectName, SE_FILE_OBJECT, 1u, &ppsidOwner, 0, 0, 0, &ppSecurityDescriptor) )
  {
    if ( SHQueryToken<_TOKEN_USER>(a2, a3, 0, &hMem) >= 0 )
    {
      v4 = hMem;
      if ( ppsidOwner )
        v3 = EqualSid(ppsidOwner, *(PSID *)hMem);
      LocalFree(v4);
    }
    LocalFree(ppSecurityDescriptor);
  }
  return v3;
}

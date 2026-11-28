/*
 * XREFs of _SHGetUserSid@8 @ 0x100B14C1
 * Callers:
 *     ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AAEXPBGPAK@Z @ 0x100B13DC (-IsBackgroundAccessAllowed@CApplicationPreLaunch@@AAEXPBGPAK@Z.c)
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x102844A8 (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 *     ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UAGJXZ @ 0x102D9AF0 (-RegisterBackgroundExecution@MsaWindowManagerImpl@@UAGJXZ.c)
 *     _lambda_307acc30cdcf6a1cd09367f5dd0543cf_::operator() @ 0x102FEC36 (_lambda_307acc30cdcf6a1cd09367f5dd0543cf_--operator().c)
 *     ?DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z @ 0x103234C8 (-DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z.c)
 *     ?_SetUserChoiceAndHash@@YGJPBG0@Z @ 0x103BE6FA (-_SetUserChoiceAndHash@@YGJPBG0@Z.c)
 *     ?ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E9AD4 (-ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUHKEY__@@@Z @ 0x103FEB4B (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUHKEY__.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x100B14FF (--$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z.c)
 */

signed int __fastcall SHGetUserSid(int a1, LPWSTR *a2)
{
  signed int v3; // esi
  HLOCAL v4; // edi
  signed int LastError; // eax
  bool v7; // sf
  LPWSTR *v8; // [esp-4h] [ebp-10h]
  HLOCAL hMem; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  v3 = SHQueryToken<_TOKEN_USER>(a1, &hMem);
  if ( v3 >= 0 )
  {
    v8 = a2;
    v4 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v8) )
    {
      LastError = GetLastError();
      v3 = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        v3 = -2147467259;
    }
    LocalFree(v4);
  }
  return v3;
}

/*
 * XREFs of SHGetUserSid @ 0x18002AB8C
 * Callers:
 *     ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z @ 0x18002AA58 (-IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18025E158 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ @ 0x1802C3ED0 (-RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     _lambda_9c85adc061c45491cb78628bd4873c9d_::operator() @ 0x1802EE2BC (_lambda_9c85adc061c45491cb78628bd4873c9d_--operator().c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18031C998 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1803E4C6C (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18041C35C (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x180438514 (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x18002ABFC (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2, __int64 a3)
{
  int Error; // ebx
  LPWSTR *v5; // rdx
  HLOCAL v6; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, a2, a3, &hMem);
  if ( Error >= 0 )
  {
    v5 = a2;
    v6 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v5) )
      Error = ResultFromKnownLastError();
    LocalFree(v6);
  }
  return (unsigned int)Error;
}

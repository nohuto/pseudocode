/*
 * XREFs of ?_RegSetVolatileString@@YGJPAUHKEY__@@PBG1@Z @ 0x69A71318
 * Callers:
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AAEHPAUHKEY__@@@Z @ 0x69A6FB3A (-_CreateRepairedNetscapeRegistration@CAssocClientElement@@AAEHPAUHKEY__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __userpurge _RegSetVolatileString@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpData,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  LSTATUS v5; // eax
  LSTATUS v6; // esi
  HKEY phkResult; // [esp+Ch] [ebp-8h] BYREF

  if ( a1 && *a1 )
    v5 = RegCreateKeyExW(a2, a1, 0, 0, 1u, 0x20006u, 0, &phkResult, 0);
  else
    v5 = RegOpenKeyExW(a2, 0, 0, 0x20006u, &phkResult);
  v6 = v5;
  if ( !v5 )
  {
    v6 = RegSetValueW(phkResult, 0, 1u, lpData, 2 * wcslen(lpData) + 2);
    RegCloseKey(phkResult);
  }
  return v6;
}

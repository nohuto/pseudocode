/*
 * XREFs of ?_GetNewObjectInfoForKey@@YGXPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C7B1E2
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO@@@Z @ 0x69C7AFB9 (-_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetConfigFlags@@YGXPAUHKEY__@@PAK@Z @ 0x69C7AB84 (-_GetConfigFlags@@YGXPAUHKEY__@@PAK@Z.c)
 *     ?_LoadRegIndirectString@@YGJPAUHKEY__@@PBGPAGI@Z @ 0x69C7BFDD (-_LoadRegIndirectString@@YGJPAUHKEY__@@PBGPAGI@Z.c)
 */

void __fastcall _GetNewObjectInfoForKey(HKEY a1, int a2)
{
  unsigned __int16 *v4; // [esp+0h] [ebp-14h]
  unsigned __int16 *v5; // [esp+0h] [ebp-14h]
  unsigned int v6; // [esp+4h] [ebp-10h]
  unsigned int v7; // [esp+4h] [ebp-10h]
  HKEY phkResult; // [esp+Ch] [ebp-8h] BYREF

  *(_DWORD *)(a2 + 8) = 0;
  if ( !RegOpenKeyExW(a1, L"Config", 0, 0x20019u, &phkResult) )
  {
    _GetConfigFlags(phkResult, (_DWORD *)(a2 + 8));
    RegCloseKey(phkResult);
  }
  SHRegGetStringEx(0, a1, (const WCHAR *)&stru_69897B28, 2u, (_WORD *)(a2 + 140), 0x104u, v4, v6);
  _LoadRegIndirectString((HKEY)(a2 + 12), (const unsigned __int16 *)0x40, v5, v7);
}

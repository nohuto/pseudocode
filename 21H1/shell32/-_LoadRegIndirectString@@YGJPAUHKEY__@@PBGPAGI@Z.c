/*
 * XREFs of ?_LoadRegIndirectString@@YGJPAUHKEY__@@PBGPAGI@Z @ 0x69C7BFDD
 * Callers:
 *     ?_GetNewFileSpec@CNewMenu@@AAEXPBUNEWOBJECTINFO@@PBUNEWFILEINFO@@PAGI@Z @ 0x69C7AEEC (-_GetNewFileSpec@CNewMenu@@AAEXPBUNEWOBJECTINFO@@PBUNEWFILEINFO@@PAGI@Z.c)
 *     ?_GetNewObjectInfoForKey@@YGXPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C7B1E2 (-_GetNewObjectInfoForKey@@YGXPAUHKEY__@@PAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _LoadRegIndirectString@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        WCHAR *pszOutBuf,
        const unsigned __int16 *cchOutBuf,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int v6; // esi
  unsigned __int16 *v8; // [esp+0h] [ebp-214h]
  unsigned int v9; // [esp+4h] [ebp-210h]
  WCHAR pszSource[260]; // [esp+8h] [ebp-20Ch] BYREF

  v6 = -2147467259;
  if ( !SHRegGetStringEx(0, a2, a1, 2u, pszSource, 0x104u, v8, v9) && pszSource[0] == 64 )
    return SHLoadIndirectString(pszSource, pszOutBuf, (UINT)cchOutBuf, 0);
  return v6;
}

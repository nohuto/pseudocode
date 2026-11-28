/*
 * XREFs of ?GetAnsiOrUnicodeParam@@YGPBGHPBGPBDPAGI@Z @ 0x69A75FDD
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AAEXPAU_CMINVOKECOMMANDINFO@@PAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAU_GUID@@@Z @ 0x69A777A3 (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AAEXPAU_CMINVOKECOMMANDINFO@@PAW4DEFAULT_FO.c)
 *     ?FindItemByVerbName@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@PBU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB4D83 (-FindItemByVerbName@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@PBU_CMINVOKECOMMANDINFO@@.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

const unsigned __int16 *__userpurge GetAnsiOrUnicodeParam@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        const CHAR *pszSrc,
        char *pwszDst,
        const char *cwchBuf,
        unsigned __int16 *a6,
        unsigned int a7)
{
  char *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  if ( a2 && a1 )
  {
    v7 = pwszDst;
    StringCchCopyW((int)cwchBuf, pwszDst, a1, v9, savedregs);
  }
  else
  {
    v7 = pwszDst;
    if ( pszSrc )
      SHAnsiToUnicode(pszSrc, (PWSTR)pwszDst, (int)cwchBuf);
    else
      *(_WORD *)pwszDst = 0;
  }
  return *(_WORD *)v7 != 0 ? (const unsigned __int16 *)v7 : 0;
}

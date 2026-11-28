/*
 * XREFs of ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801ED2A8
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800BF290 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1801EBE30 (-InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuExtensionImpl@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802511C0 (-InvokeCommand@CContextMenuExtensionImpl@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x180252864 (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT.c)
 *     ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180345990 (-InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CMergedFldrContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180382C80 (-InvokeCommand@CMergedFldrContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18043BD80 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E12C0 (-InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E1320 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804EABF8 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18001FA44 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 */

__int64 __fastcall SHMapICIVerbToCmdID(
        struct _CMINVOKECOMMANDINFO *a1,
        const struct ICIVERBTOIDMAP *a2,
        unsigned int *a3)
{
  const WCHAR *lpVerb; // rax
  unsigned int v6; // ebx
  const WCHAR *hwnd; // rcx
  int v8; // edx

  lpVerb = (const WCHAR *)a1->lpVerb;
  v6 = -2147467259;
  if ( (unsigned __int64)lpVerb < 0x10000 )
  {
    LODWORD(lpVerb) = (unsigned __int16)lpVerb;
    goto LABEL_10;
  }
  if ( a1->cbSize >= 0x60 && (a1->fMask & 0x4000) != 0 && (hwnd = (const WCHAR *)a1[1].hwnd) != 0LL )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    hwnd = lpVerb;
  }
  lpVerb = (const WCHAR *)_CmdIDToMap(hwnd, v8, a2);
  if ( lpVerb )
  {
    LODWORD(lpVerb) = *((_DWORD *)lpVerb + 4);
LABEL_10:
    v6 = 0;
    *a3 = (unsigned int)lpVerb;
  }
  return v6;
}

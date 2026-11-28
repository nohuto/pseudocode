/*
 * XREFs of ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CCDBurn@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69A2A2E0 (-InvokeCommand@CCDBurn@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuExtensionImpl@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69A76850 (-InvokeCommand@CContextMenuExtensionImpl@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AAEXPAU_CMINVOKECOMMANDINFO@@PAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAU_GUID@@@Z @ 0x69A777A3 (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AAEXPAU_CMINVOKECOMMANDINFO@@PAW4DEFAULT_FO.c)
 *     ?InvokeCommand@COpenFileLocationMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69B31DC0 (-InvokeCommand@COpenFileLocationMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CMergedFldrContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69B643A0 (-InvokeCommand@CMergedFldrContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BF5260 (-InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CCopyAsPathMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C73CD0 (-InvokeCommand@CCopyAsPathMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C73D10 (-InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO@@@Z @ 0x69C7AFB9 (-_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO.c)
 * Callees:
 *     ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F (-_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z.c)
 */

int __userpurge SHMapICIVerbToCmdID@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        struct _CMINVOKECOMMANDINFO *a3,
        const struct ICIVERBTOIDMAP *a4,
        unsigned int *a5)
{
  int v5; // eax
  int v6; // esi
  const struct ICIVERBTOIDMAP *v7; // eax
  DWORD v8; // ecx
  int v10; // [esp+0h] [ebp-8h]
  const struct ICIVERBTOIDMAP *v11; // [esp+4h] [ebp-4h]

  v5 = *(_DWORD *)(a2 + 12);
  v6 = -2147467259;
  if ( (v5 & 0xFFFF0000) == 0 )
  {
    v8 = (unsigned __int16)v5;
    goto LABEL_5;
  }
  v7 = _CmdIDToMap(a1, v10, v11);
  if ( v7 )
  {
    v8 = *((_DWORD *)v7 + 2);
LABEL_5:
    v6 = 0;
    a3->cbSize = v8;
  }
  return v6;
}

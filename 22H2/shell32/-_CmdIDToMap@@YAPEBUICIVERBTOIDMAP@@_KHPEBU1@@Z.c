/*
 * XREFs of ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18001FA44
 * Callers:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x18001F970 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x18001F9D0 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800AD2F0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801ED2A8 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180211580 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18021BC3C (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x1802506F0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180250CDC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180345880 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804E04E0 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804E5900 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     <none>
 */

const struct ICIVERBTOIDMAP *__fastcall _CmdIDToMap(const WCHAR *pszStr1, int a2, const struct ICIVERBTOIDMAP *a3)
{
  int v3; // eax
  const struct ICIVERBTOIDMAP *v4; // rbx
  const CHAR *v7; // rdx

  v3 = *((_DWORD *)a3 + 4);
  v4 = a3;
  if ( (unsigned __int64)pszStr1 < 0x10000 )
  {
    while ( v3 != -1 )
    {
      if ( v3 == (_DWORD)pszStr1 )
        return v4;
      v3 = *((_DWORD *)v4 + 10);
      v4 = (const struct ICIVERBTOIDMAP *)((char *)v4 + 24);
    }
    return 0LL;
  }
  if ( v3 == -1 )
    return 0LL;
  if ( a2 )
  {
    while ( !*(_QWORD *)v4 || StrCmpICW(pszStr1, *(LPCWSTR *)v4) )
    {
      v4 = (const struct ICIVERBTOIDMAP *)((char *)v4 + 24);
      if ( *((_DWORD *)v4 + 4) == -1 )
        return 0LL;
    }
  }
  else
  {
    while ( 1 )
    {
      v7 = (const CHAR *)*((_QWORD *)v4 + 1);
      if ( v7 )
      {
        if ( !StrCmpICA((LPCSTR)pszStr1, v7) )
          break;
      }
      v4 = (const struct ICIVERBTOIDMAP *)((char *)v4 + 24);
      if ( *((_DWORD *)v4 + 4) == -1 )
        return 0LL;
    }
  }
  return v4;
}

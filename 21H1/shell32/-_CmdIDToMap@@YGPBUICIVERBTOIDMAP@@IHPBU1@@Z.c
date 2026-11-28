/*
 * XREFs of ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z @ 0x69933D10 (-GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z.c)
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9 (-SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z.c)
 *     ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z @ 0x69A44BE6 (-SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UAGJIIPAIPADI@Z @ 0x69A76070 (-GetCommandString@CContextMenuExtensionImpl@@UAGJIIPAIPADI@Z.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?SHMapVerbToCmdID@@YGJPBGPAIPBUICIVERBTOIDMAP@@@Z @ 0x69A76D96 (-SHMapVerbToCmdID@@YGJPBGPAIPBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UAGJIIPAIPADI@Z @ 0x69B31CF0 (-GetCommandString@COpenFileLocationMenu@@UAGJIIPAIPADI@Z.c)
 *     ?GetCommandString@COpenWithMenu@@EAGJIIPAIPADI@Z @ 0x69BA4400 (-GetCommandString@COpenWithMenu@@EAGJIIPAIPADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UAGJIIPAIPADI@Z @ 0x69C73140 (-GetCommandString@CCopyAsPathMenu@@UAGJIIPAIPADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UAGJIIPAIPADI@Z @ 0x69C77080 (-GetCommandString@CNewMenu@@UAGJIIPAIPADI@Z.c)
 * Callees:
 *     <none>
 */

const struct ICIVERBTOIDMAP *__userpurge _CmdIDToMap@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned int a3,
        int a4,
        const struct ICIVERBTOIDMAP *a5)
{
  unsigned int v5; // esi
  const WCHAR *v7; // eax

  v5 = a3;
  v7 = *(const WCHAR **)(a3 + 8);
  if ( ((unsigned int)a2 & 0xFFFF0000) == 0 )
  {
    while ( v7 != (const WCHAR *)-1 )
    {
      if ( v7 == a2 )
        return (const struct ICIVERBTOIDMAP *)v5;
      v7 = *(const WCHAR **)(v5 + 24);
      v5 += 16;
    }
    return 0;
  }
  if ( v7 == (const WCHAR *)-1 )
    return 0;
  if ( a1 )
  {
    while ( !*(_DWORD *)v5 || StrCmpICW(a2, *(LPCWSTR *)v5) )
    {
      v5 += 16;
      if ( *(_DWORD *)(v5 + 8) == -1 )
        return 0;
    }
  }
  else
  {
    while ( !*(_DWORD *)(v5 + 4) || StrCmpICA((LPCSTR)a2, *(LPCSTR *)(v5 + 4)) )
    {
      v5 += 16;
      if ( *(_DWORD *)(v5 + 8) == -1 )
        return 0;
    }
  }
  return (const struct ICIVERBTOIDMAP *)v5;
}

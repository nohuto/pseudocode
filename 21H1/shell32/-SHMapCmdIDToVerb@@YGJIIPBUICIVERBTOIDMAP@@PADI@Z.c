/*
 * XREFs of ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134
 * Callers:
 *     ?GetCommandString@CCDBurn@@UAGJIIPAIPADI@Z @ 0x69A29AA0 (-GetCommandString@CCDBurn@@UAGJIIPAIPADI@Z.c)
 *     ?_GetCommandString@CDefView@@AAEJIPAGI@Z @ 0x69A4C117 (-_GetCommandString@CDefView@@AAEJIPAGI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UAGJIIPAIPADI@Z @ 0x69A76070 (-GetCommandString@CContextMenuExtensionImpl@@UAGJIIPAIPADI@Z.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UAGJIIPAIPADI@Z @ 0x69B31CF0 (-GetCommandString@COpenFileLocationMenu@@UAGJIIPAIPADI@Z.c)
 *     ?GetCommandString@CMergedFldrContextMenu@@UAGJIIPAIPADI@Z @ 0x69B63430 (-GetCommandString@CMergedFldrContextMenu@@UAGJIIPAIPADI@Z.c)
 *     ?GetCommandString@COpenWithMenu@@EAGJIIPAIPADI@Z @ 0x69BA4400 (-GetCommandString@COpenWithMenu@@EAGJIIPAIPADI@Z.c)
 *     ?GetCommandString@CNullSpaceContextMenu@@UAGJIIPAIPADI@Z @ 0x69BF4E30 (-GetCommandString@CNullSpaceContextMenu@@UAGJIIPAIPADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UAGJIIPAIPADI@Z @ 0x69C73140 (-GetCommandString@CCopyAsPathMenu@@UAGJIIPAIPADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UAGJIIPAIPADI@Z @ 0x69C77080 (-GetCommandString@CNewMenu@@UAGJIIPAIPADI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 *     ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F (-_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z.c)
 */

int __userpurge SHMapCmdIDToVerb@<eax>(
        char a1@<dl>,
        unsigned int a2,
        char *a3,
        const struct ICIVERBTOIDMAP *a4,
        char *a5,
        unsigned int a6)
{
  int v6; // esi
  const struct ICIVERBTOIDMAP *v7; // eax
  unsigned __int16 *v8; // eax
  int v9; // esi
  char *v10; // eax
  int v12; // [esp+0h] [ebp-4h]
  unsigned int v13; // [esp+0h] [ebp-4h]
  const struct ICIVERBTOIDMAP *savedregs; // [esp+4h] [ebp+0h]
  const unsigned __int16 *savedregsa; // [esp+4h] [ebp+0h]

  v6 = a1 & 4;
  v7 = _CmdIDToMap(a2, v12, savedregs);
  if ( v6 )
  {
    if ( v7 && (v8 = *(unsigned __int16 **)v7) != 0 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      v8 = (unsigned __int16 *)&pszSubIdList;
    }
    StringCchCopyW((int)a4, a3, v8, v13, savedregsa);
  }
  else
  {
    if ( v7 && (v10 = (char *)*((_DWORD *)v7 + 1)) != 0 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      v10 = (char *)word_6984B622;
    }
    StringCchCopyA(v10, v13, (const char *)savedregsa);
  }
  return v9 != 0 ? 0 : -2147467259;
}

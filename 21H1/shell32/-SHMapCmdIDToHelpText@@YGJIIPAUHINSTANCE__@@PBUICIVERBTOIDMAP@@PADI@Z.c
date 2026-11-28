/*
 * XREFs of ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z @ 0x69A44BE6
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z @ 0x69933D10 (-GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AAEXIPAGI@Z @ 0x69A4CB05 (-_GetMenuHelpText@CDefView@@AAEXIPAGI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UAGJIIPAIPADI@Z @ 0x69A76070 (-GetCommandString@CContextMenuExtensionImpl@@UAGJIIPAIPADI@Z.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UAGJIIPAIPADI@Z @ 0x69B31CF0 (-GetCommandString@COpenFileLocationMenu@@UAGJIIPAIPADI@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IAEJIIPADI@Z @ 0x69BA5539 (-_GetHelpText@COpenWithMenu@@IAEJIIPADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UAGJIIPAIPADI@Z @ 0x69C73140 (-GetCommandString@CCopyAsPathMenu@@UAGJIIPAIPADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UAGJIIPAIPADI@Z @ 0x69C77080 (-GetCommandString@CNewMenu@@UAGJIIPAIPADI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 *     ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F (-_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z.c)
 */

int __userpurge SHMapCmdIDToHelpText@<eax>(
        char a1@<dl>,
        const WCHAR *a2@<ecx>,
        HINSTANCE hInstance,
        unsigned int a4,
        char *lpBuffer,
        const struct ICIVERBTOIDMAP *cchBufferMax,
        char *a7,
        unsigned int a8)
{
  int v8; // esi
  const struct ICIVERBTOIDMAP *v9; // eax
  UINT v10; // eax
  int StringA; // eax
  int v13; // [esp+0h] [ebp-8h]
  unsigned int v14; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-4h]

  v8 = -2147467259;
  v9 = _CmdIDToMap(a1 & 4, a2, a4, v13, (const struct ICIVERBTOIDMAP *)(a1 & 4));
  if ( !v9
    || (v10 = *((_DWORD *)v9 + 3)) == 0
    || (!v15
      ? (StringA = LoadStringA(hInstance, v10, lpBuffer, (int)cchBufferMax))
      : (StringA = LoadStringW(hInstance, v10, (LPWSTR)lpBuffer, (int)cchBufferMax)),
        v8 = StringA != 0 ? 0 : -2147024882,
        !StringA) )
  {
    if ( v15 )
      StringCchCopyW((int)cchBufferMax, lpBuffer, (unsigned __int16 *)&pszSubIdList, v14, v15);
    else
      StringCchCopyA((char *)word_6984B622, v14, 0);
  }
  return v8;
}

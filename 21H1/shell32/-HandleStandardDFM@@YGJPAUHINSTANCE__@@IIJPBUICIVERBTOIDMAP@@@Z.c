/*
 * XREFs of ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C
 * Callers:
 *     ?CallBack@CDefBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69A75C60 (-CallBack@CDefBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CPCSettingsFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AA7830 (-CallBack@CPCSettingsFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69ADA410 (-CallBack@CDrivesBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CBitBucket@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AF2430 (-CallBack@CBitBucket@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AF4330 (-_BackgroundMenuCallBack@CBitBucket@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B10DA0 (-CallBack@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B82AA0 (-CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BA9630 (-CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CResultsMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BB2230 (-CallBack@CResultsMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CNetFolderUI@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C23D90 (-CallBack@CNetFolderUI@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_ItemDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25190 (-_ItemDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25400 (-_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F (-_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z @ 0x69A44BE6 (-SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?SHMapVerbToCmdID@@YGJPBGPAIPBUICIVERBTOIDMAP@@@Z @ 0x69A76D96 (-SHMapVerbToCmdID@@YGJPBGPAIPBUICIVERBTOIDMAP@@@Z.c)
 */

int __userpurge HandleStandardDFM@<eax>(
        int a1@<edx>,
        HINSTANCE a2,
        char *lpBuffer,
        unsigned __int16 *a4,
        int a5,
        const struct ICIVERBTOIDMAP *a6)
{
  int result; // eax
  char *v8; // [esp+0h] [ebp-8h]
  const struct ICIVERBTOIDMAP *v9; // [esp+4h] [ebp-4h]

  switch ( a1 )
  {
    case 5:
      result = SHMapCmdIDToHelpText(
                 1,
                 (const WCHAR *)(unsigned __int16)a2,
                 g_hinst,
                 (unsigned int)a4,
                 lpBuffer,
                 (const struct ICIVERBTOIDMAP *)((unsigned int)a2 >> 16),
                 v8,
                 (unsigned int)v9);
      break;
    case 9:
      return _CmdIDToMap(4, (const WCHAR *)a2, (unsigned int)a4, (int)v8, v9) == 0;
    case 11:
      result = SHMapCmdIDToHelpText(
                 5,
                 (const WCHAR *)(unsigned __int16)a2,
                 g_hinst,
                 (unsigned int)a4,
                 lpBuffer,
                 (const struct ICIVERBTOIDMAP *)((unsigned int)a2 >> 16),
                 v8,
                 (unsigned int)v9);
      break;
    case 13:
      result = SHMapVerbToCmdID(a4, (unsigned int *)v8, v9);
      break;
    case 15:
      result = SHMapCmdIDToVerb(
                 4,
                 (unsigned int)a4,
                 lpBuffer,
                 (const struct ICIVERBTOIDMAP *)((unsigned int)a2 >> 16),
                 v8,
                 (unsigned int)v9);
      break;
    case 16:
      result = SHMapCmdIDToVerb(
                 0,
                 (unsigned int)a4,
                 lpBuffer,
                 (const struct ICIVERBTOIDMAP *)((unsigned int)a2 >> 16),
                 v8,
                 (unsigned int)v9);
      break;
    default:
      return -2147467263;
  }
  if ( result < 0 && result != -2147467263 && a1 != 13 )
    return 1;
  return result;
}

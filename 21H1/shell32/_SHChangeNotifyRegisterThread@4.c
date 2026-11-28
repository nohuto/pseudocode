/*
 * XREFs of _SHChangeNotifyRegisterThread@4 @ 0x69946CD0
 * Callers:
 *     _SHDesktopMessageLoop@4 @ 0x69955DC0 (_SHDesktopMessageLoop@4.c)
 *     ?_WizardThreadProc@CCDBurn@@AAEJXZ @ 0x69A34C9E (-_WizardThreadProc@CCDBurn@@AAEJXZ.c)
 *     _SHBrowseForFolderA@4 @ 0x69ABE930 (_SHBrowseForFolderA@4.c)
 *     _SHBrowseForFolderW@4 @ 0x69ABEAE0 (_SHBrowseForFolderW@4.c)
 *     ?ExecutePropSheet@@YGXPAUIDataObject@@PBGABU_GUID@@@Z @ 0x69ADF043 (-ExecutePropSheet@@YGXPAUIDataObject@@PBGABU_GUID@@@Z.c)
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z @ 0x69946D65 (-GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QAGKXZ @ 0x69946E03 (-Release@CChangeRouterProxy@@QAGKXZ.c)
 *     ?RegisterThread@CChangeRouterProxy@@QAEXW4SCNRT_STATUS@@@Z @ 0x69946E76 (-RegisterThread@CChangeRouterProxy@@QAEXW4SCNRT_STATUS@@@Z.c)
 */

void __stdcall SHChangeNotifyRegisterThread(SCNRT_STATUS status)
{
  CChangeRouterProxy *v1; // [esp+0h] [ebp-4h]
  CChangeRouterProxy *v2; // [esp+0h] [ebp-4h]
  struct CChangeRouterProxy **savedregs; // [esp+4h] [ebp+0h]

  if ( CChangeRouterProxy::GetProxy((int)v1, savedregs) >= 0 )
  {
    CChangeRouterProxy::RegisterThread(v2, status);
    CChangeRouterProxy::Release(v2);
  }
}

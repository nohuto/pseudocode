/*
 * XREFs of _ShellConstructMessageStringW @ 0x698BEC27
 * Callers:
 *     ?s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@Z @ 0x698BC53D (-s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@.c)
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@PAUIPropertyDescription@@@Z @ 0x698C03E7 (-_SetPropertyLabel@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@PAUIPropertyDescription@@@Z.c)
 *     ?_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@UtagSTATSTG@@PBG@Z @ 0x69A2BFED (-_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@Ut.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AAEXPAUHWND__@@II@Z @ 0x69A2DB0A (-_DisplayMediaErrorOnNext@CCDBurn@@AAEXPAUHWND__@@II@Z.c)
 *     ?_HDFullSetText@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A30DDD (-_HDFullSetText@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AAEJ_K0@Z @ 0x69A334B1 (-_SetDiscFullError@CCDBurn@@AAEJ_K0@Z.c)
 *     ?CreateAndShow@CFilterControl@@UAGJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PAUHWND__@@UtagPOINT@@HHPAUIFilterControlCallback@@PAUIFilterCondition@@@Z @ 0x69A52B50 (-CreateAndShow@CFilterControl@@UAGJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PAUHWND__@@UtagPOIN.c)
 *     ?Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z @ 0x69A6A840 (-Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AAEJHK@Z @ 0x69A6BE9C (-_OnCheckDiskComplete@CCheckDiskDialog@@AAEJHK@Z.c)
 *     _SHLimitInputEditChars@12 @ 0x69ADEC71 (_SHLimitInputEditChars@12.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AAEJIIPADI@Z @ 0x69B172E5 (-_GetHelpText@CRegistryVerbsContextMenu@@AAEJIIPADI@Z.c)
 *     ?_DisplayApplyError@CFilePropSheetPage@@AAEXI@Z @ 0x69B76226 (-_DisplayApplyError@CFilePropSheetPage@@AAEXI@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AAEXXZ @ 0x69B811CA (-_UpdateSizeCount@CFilePropSheetPage@@AAEXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?v_OnGetName@CRatingsControl@@UAEJPAPAG@Z @ 0x69BBB650 (-v_OnGetName@CRatingsControl@@UAEJPAPAG@Z.c)
 *     ?_FormatDescription@CConfirmationInterrupt@@AAEJPBGPAPAG@Z @ 0x69BD3E87 (-_FormatDescription@CConfirmationInterrupt@@AAEJPBGPAPAG@Z.c)
 *     ?v_OnGetName@CPropertyControlBase@@UAEJPAPAG@Z @ 0x69BE8CD0 (-v_OnGetName@CPropertyControlBase@@UAEJPAPAG@Z.c)
 *     ?_AppendHelpLink@CInsertDiscDialog@@AAEPAGPBG@Z @ 0x69BFF49B (-_AppendHelpLink@CInsertDiscDialog@@AAEPAGPBG@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z @ 0x69BFF4EE (-_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z.c)
 *     ?_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z @ 0x69BFF83F (-_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z.c)
 *     ?_UpdateGroupUI@CListViewHost@@AAEXHH@Z @ 0x69C063B5 (-_UpdateGroupUI@CListViewHost@@AAEXHH@Z.c)
 *     ?_EnsurePopup@CMultiComplete@@AAEJXZ @ 0x69C3E0C3 (-_EnsurePopup@CMultiComplete@@AAEJXZ.c)
 *     ?CreateProgressStatusStr@@YGXPBGPAPAG@Z @ 0x69C5BE74 (-CreateProgressStatusStr@@YGXPBGPAPAG@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z @ 0x69C9C3B4 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z.c)
 * Callees:
 *     _ConstructMessageStringW@12 @ 0x698BEC44 (_ConstructMessageStringW@12.c)
 */

int ShellConstructMessageStringW(int a1, int a2, ...)
{
  va_list Arguments; // [esp+0h] [ebp-4h] BYREF
  va_list va; // [esp+14h] [ebp+10h] BYREF

  va_start(va, a2);
  va_copy(Arguments, va);
  return ConstructMessageStringW(&Arguments);
}

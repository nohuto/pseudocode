/*
 * XREFs of ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPanelTaskEnum@@PAW4TASKMATCH@@PAPAVCControlPanelLink@@@Z @ 0x698AC044 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPa.c)
 *     ?_IsSearchUrl@CTravelEntry@@KGHPBG@Z @ 0x698E1C87 (-_IsSearchUrl@CTravelEntry@@KGHPBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x698ED9ED (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0PBG@Z @ 0x698FD56F (-_AddOrderedKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0PBG@Z.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 *     ?NextSegment@@YGJPAPBGPAGIH@Z @ 0x6995F740 (-NextSegment@@YGJPAPBGPAGIH@Z.c)
 *     ?_CopyExe@@YGJPAGIPBGI@Z @ 0x699603CD (-_CopyExe@@YGJPAGIPBGI@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOMAIN_LIST@@PAXKPAPAG@Z @ 0x6996E2A7 (-_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOM.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69A1F08E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     _CheckWinIniForAssocs@0 @ 0x69A63CF0 (_CheckWinIniForAssocs@0.c)
 *     _PathMakeUniqueNameEx@28 @ 0x69A7DC41 (_PathMakeUniqueNameEx@28.c)
 *     ?_PumpForCache@@YGXPBG@Z @ 0x69ABF006 (-_PumpForCache@@YGXPBG@Z.c)
 *     ?GetComputerNameForUNCPathEx@@YGJPBGPAGIPAPBG@Z @ 0x69AD603A (-GetComputerNameForUNCPathEx@@YGJPBGPAGIPAPBG@Z.c)
 *     ?_ConvertSidStringToPsidDpa@@YGJPAGPAPAGPAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x69AD8381 (-_ConvertSidStringToPsidDpa@@YGJPAGPAPAGPAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@@@@@.c)
 *     ?_AccountName2PictureName@@YGJPBGPAGK@Z @ 0x69AD8D03 (-_AccountName2PictureName@@YGJPBGPAGK@Z.c)
 *     ?PathResolveReparsePoints@@YGJPBGPAGI@Z @ 0x69ADFEF0 (-PathResolveReparsePoints@@YGJPBGPAGI@Z.c)
 *     ?_MakeUniqueNameFormat@@YGJPBGPAGH@Z @ 0x69AEDF82 (-_MakeUniqueNameFormat@@YGJPBGPAGH@Z.c)
 *     ?_EscapeField@@YGJPBGPAPAG@Z @ 0x69B433DE (-_EscapeField@@YGJPBGPAPAG@Z.c)
 *     ?_GetNextPossibleFullPath@CShellUrl@@AAEJPBGPAPBGPAGKPAH@Z @ 0x69B45BB0 (-_GetNextPossibleFullPath@CShellUrl@@AAEJPBGPAPBGPAGKPAH@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AAEJPBGPAPBGPAGKH@Z @ 0x69B45C33 (-_GetNextPossibleSegment@CShellUrl@@AAEJPBGPAPBGPAGKH@Z.c)
 *     ?IsRemovableDevice@CMtPtLocal@@UAEHXZ @ 0x69B578B0 (-IsRemovableDevice@CMtPtLocal@@UAEHXZ.c)
 *     ?_Append@CAutoComplete@@IAEXABVCACString@@H@Z @ 0x69BA1270 (-_Append@CAutoComplete@@IAEXABVCACString@@H@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IAEPAGH@Z @ 0x69BA2688 (-_QuickEnter@CAutoComplete@@IAEPAGH@Z.c)
 *     ?_NextProp@CPropertyUI@@AAEJPBGPAKPAGI@Z @ 0x69BB6D8F (-_NextProp@CPropertyUI@@AAEJPBGPAKPAGI@Z.c)
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlternatives@@@Z @ 0x69BDBFB0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlterna.c)
 *     ?_GetStaticKey@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z @ 0x69C0DF3B (-_GetStaticKey@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z.c)
 *     ?EnumResources@CFSItemResources@@UAGJPAPAUIEnumResources@@@Z @ 0x69C13A60 (-EnumResources@CFSItemResources@@UAGJPAPAUIEnumResources@@@Z.c)
 *     ?_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z @ 0x69C17AB1 (-_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z.c)
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AAEJPBGIHPA_N@Z @ 0x69C2F0EE (-_InitializeTextOrCountHeaderPart@OperationTileHeader@@AAEJPBGIHPA_N@Z.c)
 *     ?UpdateNamespaceUriItem@@YGJPAUXMLPROP_ITEM@@@Z @ 0x69C4ED2B (-UpdateNamespaceUriItem@@YGJPAUXMLPROP_ITEM@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z @ 0x69C50B68 (-_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IAEJPBGPAUtagPROPVARIANT@@@Z @ 0x69C50CA9 (-_WritePropvarAttrib@PropsToXmlEngine@@IAEJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UAEJIPAGIPAHPAI@Z @ 0x69C562A0 (-_GetIconLocationW@CCtrlExtIconBase@@UAEJIPAGIPAHPAI@Z.c)
 *     ?PathExpandEnvStringsWrap@@YGJPAGK@Z @ 0x69C92B38 (-PathExpandEnvStringsWrap@@YGJPAGK@Z.c)
 *     ?_SetStr@ShStrW@@AAEJPBGK@Z @ 0x69CB30C1 (-_SetStr@ShStrW@@AAEJPBGK@Z.c)
 *     ?_InvokeInternetSearchExtension@@YGJPBGPAUHWND__@@@Z @ 0x69CB45D7 (-_InvokeInternetSearchExtension@@YGJPBGPAUHWND__@@@Z.c)
 *     ?SHAcctAccountName2DataFileName@@YGJPBGPAGK@Z @ 0x69CC13E4 (-SHAcctAccountName2DataFileName@@YGJPBGPAGK@Z.c)
 *     _DownLevelGetParentLanguageName@16 @ 0x69CC4AA4 (_DownLevelGetParentLanguageName@16.c)
 *     _DownLevelLangIDToLanguageName@16 @ 0x69CC4B2C (_DownLevelLangIDToLanguageName@16.c)
 *     _SHParseUserName@20 @ 0x69CEBFB1 (_SHParseUserName@20.c)
 * Callees:
 *     StringCopyWorkerW @ 0x6991C4AB (StringCopyWorkerW.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466
 * Reason: Hex-Rays returned no pseudocode for 0x6991C466
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006991C466: mov     edi, edi
 * 000000006991C468: push    ebp; pcchNewDestLength
 * 000000006991C469: mov     ebp, esp
 * 000000006991C46B: xor     eax, eax
 * 000000006991C46D: test    edx, edx
 * 000000006991C46F: jz      short loc_6991C49B
 * 000000006991C471: cmp     edx, 7FFFFFFFh
 * 000000006991C477: ja      short loc_6991C49B
 * 000000006991C479: test    eax, eax
 * 000000006991C47B: js      short loc_6991C4A2
 * 000000006991C47D: cmp     dword ptr [ebp+cchDest+4], 7FFFFFFEh
 * 000000006991C484: ja      loc_699E2002
 * 000000006991C48A: push    dword ptr [ebp+cchDest+4]
 * 000000006991C48D: push    dword ptr [ebp+cchDest]; cchDest
 * 000000006991C490: push    0; pszDest
 * 000000006991C492: call    StringCopyWorkerW
 * 000000006991C497: pop     ebp
 * 000000006991C498: retn    8
 * 000000006991C49B: mov     eax, 80070057h
 * 000000006991C4A0: jmp     short loc_6991C479
 * 000000006991C4A2: test    edx, edx
 * 000000006991C4A4: jz      short loc_6991C497
 * 000000006991C4A6: jmp     loc_699E2007
 * 00000000699E2002: mov     eax, 80070057h
 * 00000000699E2007: xor     edx, edx
 * 00000000699E2009: mov     [ecx], dx
 * 00000000699E200C: jmp     loc_6991C497
 */

/*
 * XREFs of ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C
 * Callers:
 *     SHRegGetStringValueMergeWow64 @ 0x18000520C (SHRegGetStringValueMergeWow64.c)
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x180009548 (-GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180012FBC (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x180014A8C (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     SHGetCorrectOwnerSid @ 0x18001C4C0 (SHGetCorrectOwnerSid.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x18004250C (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x180043DE8 (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x180070AF0 (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800834C0 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x18008BDB0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x18009155C (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180097370 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x180097610 (-GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x1800C0194 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180102AFC (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x18012A2F4 (-TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 *     RestorePreviousWallpaperSettings @ 0x18013EE04 (RestorePreviousWallpaperSettings.c)
 *     SaveAndEmitDesktopSpotlightIconShown @ 0x18013EF94 (SaveAndEmitDesktopSpotlightIconShown.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x18020AB28 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 *     ?SHRegGetString@@YAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x180211788 (-SHRegGetString@@YAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x180234B70 (-Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z.c)
 *     RegGetValueString @ 0x18023C680 (RegGetValueString.c)
 *     ?CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x18025D000 (-CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x18026EE7C (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x18026F08C (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18028D8AC (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1802B1520 (-_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x1802CCD00 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x1802CDCC8 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     SHOpenPropSheetW @ 0x1802D96F0 (SHOpenPropSheetW.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1802EB9B4 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z @ 0x1802ED9D8 (-CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x1802EF798 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 *     ?_RegGetString@CRTFPreviewHandler@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x18033C4C0 (-_RegGetString@CRTFPreviewHandler@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x18034D160 (-GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x180375478 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1803CF8D8 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D8E40 (-GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z @ 0x1803DAE70 (-ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z.c)
 *     ?GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803DC420 (-GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180408E20 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x180409000 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x18041171C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180412350 (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x180416E0C (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x18046C9C8 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x1804C6770 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x1804C89B0 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 *     ?GetGlobalScheme@@YAJPEAGPEAKK@Z @ 0x1804E2CE8 (-GetGlobalScheme@@YAJPEAGPEAKK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804E36D8 (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1804E37C0 (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1804E3830 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804EA69C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804EA8F0 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EAE88 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EB248 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x1804EBF90 (-_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804ED340 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1805056D0 (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 *     ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x1805091E0 (-GetRegLocation@@YAJPEAGKPEBG1@Z.c)
 *     ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x18050937C (-GetWallpaperDirName@@YAHPEAGH@Z.c)
 *     ?_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x18050ACC8 (-_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x18050AE98 (-_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x18050AFF8 (-_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x18050B0C8 (-_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z @ 0x18050B610 (-_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x18050C2EC (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x180530BAC (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z @ 0x18055A914 (-_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x18056BB38 (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_GetFoldersForKey@@YAJPEBG0PEAPEAPEAGPEAK@Z @ 0x18057AD34 (-_GetFoldersForKey@@YAJPEBG0PEAPEAPEAGPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

LSTATUS __fastcall SHRegGetStringEx(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        DWORD a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  LSTATUS result; // eax
  DWORD v7; // [rsp+40h] [rbp-28h] BYREF

  if ( a6 > 0x7FFFFFFF )
  {
    result = 534;
  }
  else
  {
    v7 = 2 * a6;
    result = RegGetValueW(a1, a2, a3, a4, 0LL, a5, &v7);
  }
  if ( result )
  {
    if ( a6 )
      *a5 = 0;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}

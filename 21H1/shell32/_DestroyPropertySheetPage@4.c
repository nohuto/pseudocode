/*
 * XREFs of _DestroyPropertySheetPage@4 @ 0x69CEE25B
 * Callers:
 *     ?AddPages@CCDBurn@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69A281F0 (-AddPages@CCDBurn@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?_AddExtensionToDPA@CCDBurn@@AAEXPAUIWizardExtension@@PAPAU_PSP@@IPAI@Z @ 0x69A2B9A6 (-_AddExtensionToDPA@CCDBurn@@AAEXPAUIWizardExtension@@PAPAU_PSP@@IPAI@Z.c)
 *     ?AddPages@CFolderCustomize@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69AAD640 (-AddPages@CFolderCustomize@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CDrives_AddPage@@YGHPBU_PROPSHEETPAGEW@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9EE4 (-CDrives_AddPage@@YGHPBU_PROPSHEETPAGEW@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9F1F (-CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?AddPages@CLicensePage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69B3F730 (-AddPages@CLicensePage@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?AddPages@CSummaryPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69B3F7E0 (-AddPages@CSummaryPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     _FileSystem_AddPages@12 @ 0x69B81C80 (_FileSystem_AddPages@12.c)
 *     ?AddRecycleBinPropPages@@YGJP6GHPAU_PSP@@J@ZJPAUIRecycleBinManager@@@Z @ 0x69C26330 (-AddRecycleBinPropPages@@YGJP6GHPAU_PSP@@J@ZJPAUIRecycleBinManager@@@Z.c)
 *     _AddLinkPage@12 @ 0x69C4B26E (_AddLinkPage@12.c)
 *     ?AddPages@CFolderOptionsPsx@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C7CFD0 (-AddPages@CFolderOptionsPsx@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?AddPages@CBackPropSheetPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C92DB0 (-AddPages@CBackPropSheetPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?AddPages@CLibraryPropHandler@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C9F350 (-AddPages@CLibraryPropHandler@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

BOOL __stdcall DestroyPropertySheetPage(HPROPSHEETPAGE a1)
{
  int (__thiscall *v1)(_DWORD, HPROPSHEETPAGE); // esi

  v1 = (int (__thiscall *)(_DWORD, HPROPSHEETPAGE))dword_69D43414;
  if ( dword_69D43414 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D43414, "DestroyPropertySheetPage");
    v1 = (int (__thiscall *)(_DWORD, HPROPSHEETPAGE))dword_69D43414;
  }
  if ( v1 )
    return v1(v1, a1);
  else
    return 0;
}

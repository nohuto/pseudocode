/*
 * XREFs of _CreatePropertySheetPageW@4 @ 0x69CEE15A
 * Callers:
 *     _PifPropGetPages@12 @ 0x69A1716A (_PifPropGetPages@12.c)
 *     ?AddPages@CCDBurn@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69A281F0 (-AddPages@CCDBurn@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?_CreatePropPageFromInfo@@YGPAU_PSP@@PBUCDBURN_WIZPAGE@@J@Z @ 0x69A2D888 (-_CreatePropPageFromInfo@@YGPAU_PSP@@PBUCDBURN_WIZPAGE@@J@Z.c)
 *     ?AddPages@CFolderCustomize@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69AAD640 (-AddPages@CFolderCustomize@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CDrives_AddPage@@YGHPBU_PROPSHEETPAGEW@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9EE4 (-CDrives_AddPage@@YGHPBU_PROPSHEETPAGEW@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9F1F (-CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z @ 0x69AF4E5C (-_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z.c)
 *     ?AddPages@CLicensePage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69B3F730 (-AddPages@CLicensePage@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?AddPages@CSummaryPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69B3F7E0 (-AddPages@CSummaryPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     _FileSystem_AddPages@12 @ 0x69B81C80 (_FileSystem_AddPages@12.c)
 *     ?CreateBBGlobalPage@@YGJPAUIRecycleBinManager@@PAPAU_PSP@@@Z @ 0x69C26410 (-CreateBBGlobalPage@@YGJPAUIRecycleBinManager@@PAPAU_PSP@@@Z.c)
 *     _AddLinkPage@12 @ 0x69C4B26E (_AddLinkPage@12.c)
 *     ?AddPages@CFolderOptionsPsx@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C7CFD0 (-AddPages@CFolderOptionsPsx@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?AddPages@CBackPropSheetPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C92DB0 (-AddPages@CBackPropSheetPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?AddPages@CLibraryPropHandler@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C9F350 (-AddPages@CLibraryPropHandler@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 */

HPROPSHEETPAGE __stdcall CreatePropertySheetPageW(LPCPROPSHEETPAGEW constPropSheetPagePointer)
{
  struct _PSP *v1; // edi
  int (__thiscall *v2)(_DWORD, LPCPROPSHEETPAGEW); // esi
  ULONG_PTR v4; // [esp-4h] [ebp-10h]
  ULONG_PTR ulCookie; // [esp+8h] [ebp-4h] BYREF

  LODWORD(ulCookie) = 0;
  v1 = 0;
  SHActivateContext(&ulCookie);
  v2 = (int (__thiscall *)(_DWORD, LPCPROPSHEETPAGEW))dword_69D433CC;
  if ( dword_69D433CC == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D433CC, "CreatePropertySheetPageW");
    v2 = (int (__thiscall *)(_DWORD, LPCPROPSHEETPAGEW))dword_69D433CC;
  }
  if ( v2 )
  {
    if ( constPropSheetPagePointer->dwSize > 0x30 )
    {
      constPropSheetPagePointer->dwFlags |= 0x4000u;
      constPropSheetPagePointer->pszHeaderSubTitle = (LPCWSTR)g_hActCtx;
      v2 = (int (__thiscall *)(_DWORD, LPCPROPSHEETPAGEW))dword_69D433CC;
    }
    v1 = (struct _PSP *)v2(v2, constPropSheetPagePointer);
  }
  if ( (_DWORD)ulCookie )
  {
    LODWORD(v4) = ulCookie;
    DeactivateActCtx(0, v4);
  }
  return v1;
}

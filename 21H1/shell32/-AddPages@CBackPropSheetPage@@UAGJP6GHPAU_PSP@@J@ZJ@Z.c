/*
 * XREFs of ?AddPages@CBackPropSheetPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C92DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

int __stdcall CBackPropSheetPage::AddPages(
        CBackPropSheetPage *this,
        int (__stdcall *a2)(struct _PSP *, int),
        unsigned int a3)
{
  int v3; // esi
  HPROPSHEETPAGE v4; // eax
  struct _PSP *v5; // edi
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+Ch] [ebp-3Ch] BYREF

  v3 = 0;
  constPropSheetPagePointer.hIcon = 0;
  constPropSheetPagePointer.pszTitle = 0;
  memset((char *)&constPropSheetPagePointer.lParam + 4, 0, 24);
  if ( SHRestrictionLookup(
         1073741832,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    return -2147024891;
  }
  constPropSheetPagePointer.hInstance = g_hinst;
  LODWORD(constPropSheetPagePointer.lParam) = (char *)this - 28;
  constPropSheetPagePointer.dwSize = 56;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)29952;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBackPropSheetPage::BackgroundDlgProc;
  v4 = CreatePropertySheetPageW(&constPropSheetPagePointer);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  if ( !((int (__thiscall *)(int (__stdcall *)(struct _PSP *, int), HPROPSHEETPAGE, unsigned int))a2)(a2, v4, a3) )
  {
    DestroyPropertySheetPage(v5);
    return -2147467259;
  }
  return v3;
}

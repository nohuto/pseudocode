/*
 * XREFs of ?AddPages@CFolderCustomize@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69AAD640
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsCustomizable@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AAE3EC (-_IsCustomizable@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

int __stdcall CFolderCustomize::AddPages(
        CFolderCustomize *this,
        int (__stdcall *a2)(struct _PSP *, int),
        unsigned int a3)
{
  int v3; // esi
  HPROPSHEETPAGE v4; // eax
  struct _PSP *v5; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v7; // [esp+0h] [ebp-50h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+14h] [ebp-3Ch] BYREF

  v3 = -2147467259;
  if ( _IsCustomizable(v7) )
  {
    constPropSheetPagePointer.dwSize = 56;
    constPropSheetPagePointer.hIcon = 0;
    constPropSheetPagePointer.pszTitle = 0;
    memset(&constPropSheetPagePointer.pfnCallback, 0, 20);
    constPropSheetPagePointer.hInstance = g_hinst;
    LODWORD(constPropSheetPagePointer.lParam) = (char *)this - 4;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1124;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFolderCustomize::_DlgProc;
    HIDWORD(constPropSheetPagePointer.lParam) = CFolderCustomize::_PrshtCallback;
    v4 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v5 = v4;
    if ( v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 1);
      if ( ((int (__thiscall *)(int (__stdcall *)(struct _PSP *, int), HPROPSHEETPAGE, unsigned int))a2)(a2, v4, a3) )
        return 0;
      else
        DestroyPropertySheetPage(v5);
    }
  }
  return v3;
}

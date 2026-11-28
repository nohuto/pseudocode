/*
 * XREFs of ?AddPages@CLicensePage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69B3F730
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

int __stdcall CLicensePage::AddPages(CLicensePage *this, int (__stdcall *a2)(struct _PSP *, int), unsigned int a3)
{
  int v3; // esi
  HPROPSHEETPAGE v4; // eax
  struct _PSP *v5; // edi
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+Ch] [ebp-3Ch] BYREF

  constPropSheetPagePointer.hIcon = 0;
  v3 = -2147467259;
  constPropSheetPagePointer.pszTitle = 0;
  memset(&constPropSheetPagePointer.pfnCallback, 0, 20);
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.dwSize = 56;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)16819;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CLicensePage::s_DlgProc;
  constPropSheetPagePointer.lParam = __PAIR64__(CLicensePage::s_PageCallback, (unsigned int)this);
  v4 = CreatePropertySheetPageW(&constPropSheetPagePointer);
  v5 = v4;
  if ( v4 )
  {
    if ( ((int (__thiscall *)(int (__stdcall *)(struct _PSP *, int), HPROPSHEETPAGE, unsigned int))a2)(a2, v4, a3) )
      return 0;
    else
      DestroyPropertySheetPage(v5);
  }
  return v3;
}

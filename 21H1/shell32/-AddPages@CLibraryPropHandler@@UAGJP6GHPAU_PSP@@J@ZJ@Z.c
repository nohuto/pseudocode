/*
 * XREFs of ?AddPages@CLibraryPropHandler@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C9F350
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

int __stdcall CLibraryPropHandler::AddPages(
        CLibraryPropHandler *this,
        int (__stdcall *a2)(struct _PSP *, int),
        unsigned int a3)
{
  int v3; // esi
  struct _PSP *v4; // edi
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+10h] [ebp-3Ch] BYREF

  constPropSheetPagePointer.hInstance = g_hinst;
  v3 = 0;
  LODWORD(constPropSheetPagePointer.lParam) = (char *)this - 340;
  constPropSheetPagePointer.hIcon = 0;
  constPropSheetPagePointer.pszTitle = 0;
  memset(&constPropSheetPagePointer.pfnCallback, 0, 20);
  constPropSheetPagePointer.dwSize = 56;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)34656;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CLibraryPropHandler::s_LibraryPropPageProcForPropPage;
  HIDWORD(constPropSheetPagePointer.lParam) = CLibraryPropHandler::LibraryPropPageCallback;
  v4 = CreatePropertySheetPageW(&constPropSheetPagePointer);
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this - 1);
    if ( ((int (__thiscall *)(int (__stdcall *)(struct _PSP *, int), struct _PSP *, unsigned int))a2)(a2, v4, a3) )
    {
      return 1;
    }
    else
    {
      DestroyPropertySheetPage(v4);
      return -2147467259;
    }
  }
  return v3;
}

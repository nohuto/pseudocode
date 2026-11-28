/*
 * XREFs of SHShowManageLibraryUI_0 @ 0x180447D68
 * Callers:
 *     SHShowManageLibraryUI @ 0x180511720 (SHShowManageLibraryUI.c)
 *     sub_180512200 @ 0x180512200 (sub_180512200.c)
 *     sub_180514AA0 @ 0x180514AA0 (sub_180514AA0.c)
 * Callees:
 *     sub_180074588 @ 0x180074588 (sub_180074588.c)
 *     sub_1800771C0 @ 0x1800771C0 (sub_1800771C0.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     sub_18010AD10 @ 0x18010AD10 (sub_18010AD10.c)
 *     sub_18010AE00 @ 0x18010AE00 (sub_18010AE00.c)
 *     sub_18044701C @ 0x18044701C (sub_18044701C.c)
 */

HRESULT __stdcall SHShowManageLibraryUI_0(
        IShellItem *psiLibrary,
        HWND hwndOwner,
        LPCWSTR pszTitle,
        LPCWSTR pszInstruction,
        LIBRARYMANAGEDIALOGOPTIONS lmdOptions)
{
  HRESULT v9; // esi
  HRESULT v10; // ebx
  DPI_AWARENESS_CONTEXT v11; // rdi
  int v12; // eax
  LPARAM v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v9 = OleInitialize(0LL);
  v10 = sub_180074588();
  if ( v10 >= 0 )
  {
    v10 = sub_1800771C0(0LL);
    if ( v10 >= 0 )
    {
      v11 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
      v10 = sub_18044701C((__int64)psiLibrary, pszTitle, pszInstruction, lmdOptions, v14);
      if ( v10 >= 0 )
      {
        v12 = sub_1800E7798(hInstance, (LPCWSTR)0x876D, hwndOwner, (DLGPROC)sub_180448050, v14[0]);
        if ( v12 == 2 )
          v10 = 1;
        else
          v10 = v12 != 1 ? 0x80004005 : 0;
      }
      SetThreadDpiAwarenessContext(v11);
      sub_18010AE00();
    }
    sub_18010AD10();
  }
  if ( v9 >= 0 )
    OleUninitialize();
  return v10;
}

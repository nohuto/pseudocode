/*
 * XREFs of ?ApplyFileAttributesAsync@CFilePropSheetPage@@QAEXPBUATTRIBUTESTATE@@PAUHWND__@@@Z @ 0x69B6B05D
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19440 (-Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_RunWorker@CFilePropSheetPage@@AAEHP6GKPAX@Z@Z @ 0x69B80951 (-_RunWorker@CFilePropSheetPage@@AAEHP6GKPAX@Z@Z.c)
 */

void __thiscall CFilePropSheetPage::ApplyFileAttributesAsync(
        CFilePropSheetPage *this,
        const struct ATTRIBUTESTATE *a2,
        HWND hWnd)
{
  int v4; // eax
  bool v5; // zf
  DWORD (__cdecl *v6)(LPVOID); // eax
  HWND v7; // eax

  *((_DWORD *)this + 335) = hWnd;
  if ( hWnd )
    EnableWindow(hWnd, 0);
  v4 = *((_DWORD *)this + 317);
  qmemcpy((char *)this + 1308, a2, 0x1Cu);
  v5 = *(_DWORD *)(v4 + 640) == 0;
  v6 = (DWORD (__cdecl *)(LPVOID))CFilePropSheetPage::s_ApplyMultipleThreadProc;
  if ( v5 )
    v6 = (DWORD (__cdecl *)(LPVOID))CFilePropSheetPage::s_ApplySingleThreadProc;
  CFilePropSheetPage::_RunWorker(this, v6);
  v7 = (HWND)*((_DWORD *)this + 335);
  if ( v7 )
  {
    EnableWindow(v7, 1);
    *((_DWORD *)this + 335) = 0;
  }
}

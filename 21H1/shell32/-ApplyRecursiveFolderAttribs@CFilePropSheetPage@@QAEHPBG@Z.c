/*
 * XREFs of ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QAEHPBG@Z @ 0x69C3EE35
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z @ 0x69B4721E (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B240 (-ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     _EncryptDirectory@4 @ 0x69B81BF0 (_EncryptDirectory@4.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IAEHPBG@Z @ 0x69C3F64A (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IAEHPBG@Z.c)
 */

int __thiscall CFilePropSheetPage::ApplyRecursiveFolderAttribs(CFilePropSheetPage *this, unsigned __int16 *a2)
{
  HRESULT v3; // edi
  int v4; // ebx

  v3 = SHCoInitialize();
  v4 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(this, a2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 344);
  if ( !v3 )
    CoUninitialize();
  return v4;
}

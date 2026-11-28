/*
 * XREFs of ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z @ 0x69B4721E
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AAEKXZ @ 0x69B47B6F (-_Encrypt@CEncryptionContextMenu@@AAEKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QAEHPBG@Z @ 0x69C3EE35 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QAEHPBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ @ 0x69C3F710 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ @ 0x69C3F7A5 (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ.c)
 */

int __thiscall CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(CEncryptFilePropSheetPage *this, HWND a2)
{
  CFilePropSheetPage *v3; // eax
  int v4; // ebx
  const WCHAR *v5; // eax
  const unsigned __int16 *v6; // eax
  int v7; // eax
  const WCHAR *v8; // ecx
  int v10; // [esp+Ch] [ebp-4h] BYREF

  v10 = 0;
  if ( *((_DWORD *)this + 318) )
  {
    CFilePropSheetPage::_CreateAttributeProgressDlg(this);
    v6 = (const unsigned __int16 *)*((_DWORD *)this + 5);
    if ( !v6 )
      v6 = &pszSubIdList;
    v7 = CFilePropSheetPage::ApplyRecursiveFolderAttribs(this, v6);
    v8 = (const WCHAR *)*((_DWORD *)this + 5);
    v4 = v7;
    if ( !v8 )
      v8 = &pszSubIdList;
    SHChangeNotify(4096, 5u, v8, 0);
    CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  }
  else
  {
    v3 = (CFilePropSheetPage *)*((_DWORD *)this + 5);
    if ( !v3 )
      v3 = (CFilePropSheetPage *)&pszSubIdList;
    v4 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this, v3, a2, &v10);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 344);
    if ( v10 )
    {
      v5 = (const WCHAR *)*((_DWORD *)this + 5);
      if ( !v5 )
        v5 = &pszSubIdList;
      SHChangeNotify(0x2000, 5u, v5, 0);
    }
  }
  if ( v4 )
    qmemcpy((char *)this + 1280, (char *)this + 1308, 0x1Cu);
  SHChangeNotify(0, 0x1000u, 0, 0);
  return v4;
}

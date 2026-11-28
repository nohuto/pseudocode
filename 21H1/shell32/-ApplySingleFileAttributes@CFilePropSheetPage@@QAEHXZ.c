/*
 * XREFs of ?ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B240
 * Callers:
 *     ?_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC42D (-_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AAEHXZ @ 0x69B76107 (-_ApplySingleThreadProc@CFilePropSheetPage@@AAEHXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AAEXXZ @ 0x69B81600 (-_UpdateTriStateCheckboxes@CFilePropSheetPage@@AAEXXZ.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QAEHPBG@Z @ 0x69C3EE35 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QAEHPBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ @ 0x69C3F710 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ @ 0x69C3F7A5 (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ.c)
 */

int __thiscall CFilePropSheetPage::ApplySingleFileAttributes(CFilePropSheetPage *this)
{
  CFilePropSheetPage *v2; // eax
  int v3; // ebx
  const WCHAR *v4; // eax
  const unsigned __int16 *v5; // eax
  const WCHAR *v6; // eax
  const WCHAR *v7; // eax
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v9 = 0;
  if ( *((_DWORD *)this + 318) )
  {
    if ( CFilePropSheetPage::_CreateAttributeProgressDlg(this) )
    {
      v5 = (const unsigned __int16 *)*((_DWORD *)this + 5);
      if ( !v5 )
        v5 = &pszSubIdList;
      v3 = CFilePropSheetPage::ApplyRecursiveFolderAttribs(this, v5);
      v6 = (const WCHAR *)*((_DWORD *)this + 5);
      if ( !v6 )
        v6 = &pszSubIdList;
      SHChangeNotify(0x2000, 5u, v6, 0);
      v7 = (const WCHAR *)*((_DWORD *)this + 5);
      if ( !v7 )
        v7 = &pszSubIdList;
      SHChangeNotify(4096, 5u, v7, 0);
      CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
    }
    else
    {
      v3 = 0;
    }
  }
  else
  {
    v2 = (CFilePropSheetPage *)*((_DWORD *)this + 5);
    if ( !v2 )
      v2 = (CFilePropSheetPage *)&pszSubIdList;
    v3 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this, v2, *((HWND *)this + 335), &v9);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 344);
    if ( v9 )
    {
      v4 = (const WCHAR *)*((_DWORD *)this + 5);
      if ( !v4 )
        v4 = &pszSubIdList;
      SHChangeNotify(0x2000, 5u, v4, 0);
    }
  }
  if ( v3 )
  {
    CFilePropSheetPage::_UpdateTriStateCheckboxes(this);
    qmemcpy((char *)this + 1280, (char *)this + 1308, 0x1Cu);
  }
  SHChangeNotify(0, 0x1000u, 0, 0);
  return v3;
}

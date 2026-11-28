/*
 * XREFs of ?_IsBadAttributeFile@CFilePropSheetPage@@AAEHPBG@Z @ 0x69B80591
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CFilePropSheetPage::_IsBadAttributeFile(CFilePropSheetPage *this, const unsigned __int16 *pszPath)
{
  const WCHAR *FileNameW; // edi
  int v3; // esi

  FileNameW = PathFindFileNameW(pszPath);
  v3 = 0;
  while ( StrCmpICW(off_6982806C[v3], FileNameW) )
  {
    if ( (unsigned int)++v3 >= 14 )
      return 0;
  }
  return 1;
}

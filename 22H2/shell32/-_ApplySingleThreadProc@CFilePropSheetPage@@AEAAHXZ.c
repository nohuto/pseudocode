/*
 * XREFs of ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x180399064
 * Callers:
 *     ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x1803A7710 (-s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1800E7BCC (SHFusionDialogBoxParam.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038B61C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803A70F4 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplySingleThreadProc(CFilePropSheetPage *this)
{
  const WCHAR *v2; // rcx
  HWND v3; // r8

  if ( !*((_DWORD *)this + 296) && memcmp_0((char *)this + 1304, (char *)this + 1332, 0x1CuLL) )
  {
    if ( *((_DWORD *)this + 325) )
    {
      v2 = &pszStart;
      if ( *((_QWORD *)this + 3) )
        v2 = (const WCHAR *)*((_QWORD *)this + 3);
      if ( !PathIsDirectoryEmptyW(v2) )
      {
        v3 = (HWND)*((_QWORD *)this + 2);
        if ( !v3 )
          v3 = (HWND)*((_QWORD *)this + 171);
        if ( !(unsigned int)SHFusionDialogBoxParam(
                              g_hinst,
                              (LPCWSTR)0x420,
                              v3,
                              (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
                              (LPARAM)this) )
          goto LABEL_11;
      }
    }
    if ( (unsigned int)CFilePropSheetPage::ApplySingleFileAttributes(this) )
      CFilePropSheetPage::_UpdateSizeField(this, 0LL);
    else
LABEL_11:
      SetWindowLongPtrW(*((HWND *)this + 2), 0, 2LL);
  }
  SetEvent(*((HANDLE *)this + 172));
  return 1LL;
}

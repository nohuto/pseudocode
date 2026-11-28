/*
 * XREFs of ?_ApplySingleThreadProc@CFilePropSheetPage@@AAEHXZ @ 0x69B76107
 * Callers:
 *     ?s_ApplySingleThreadProc@CFilePropSheetPage@@SGKPAX@Z @ 0x69B81830 (-s_ApplySingleThreadProc@CFilePropSheetPage@@SGKPAX@Z.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B240 (-ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __thiscall CFilePropSheetPage::_ApplySingleThreadProc(CFilePropSheetPage *this)
{
  const WCHAR *v2; // eax
  int v3; // eax
  size_t v5; // [esp-4h] [ebp-Ch]

  if ( !*((_DWORD *)this + 291) )
  {
    LODWORD(v5) = 28;
    if ( memcmp((char *)this + 1280, (char *)this + 1308, v5) )
    {
      if ( *((_DWORD *)this + 319) )
      {
        v2 = (const WCHAR *)*((_DWORD *)this + 5);
        if ( !v2 )
          v2 = &pszSubIdList;
        if ( !PathIsDirectoryEmptyW(v2) )
        {
          v3 = *((_DWORD *)this + 4);
          if ( !v3 )
            v3 = *((_DWORD *)this + 335);
          if ( !SHFusionDialogBoxParam(g_hinst, 1056, v3, CFilePropSheetPage::s_RecursivePromptDlgProc, this) )
            goto LABEL_11;
        }
      }
      if ( CFilePropSheetPage::ApplySingleFileAttributes(this) )
        CFilePropSheetPage::_UpdateSizeField(this, 0);
      else
LABEL_11:
        SetWindowLongW(*((HWND *)this + 4), 0, 2);
    }
  }
  SetEvent(*((HANDLE *)this + 336));
  return 1;
}

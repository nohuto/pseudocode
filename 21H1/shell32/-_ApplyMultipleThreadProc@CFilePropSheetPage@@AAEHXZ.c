/*
 * XREFs of ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AAEHXZ @ 0x69B75E06
 * Callers:
 *     ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SGKPAX@Z @ 0x69B817C0 (-s_ApplyMultipleThreadProc@CFilePropSheetPage@@SGKPAX@Z.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B0CD (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __thiscall CFilePropSheetPage::_ApplyMultipleThreadProc(CFilePropSheetPage *this)
{
  int v2; // eax
  size_t v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 28;
  if ( memcmp((char *)this + 1280, (char *)this + 1308, v4) )
  {
    if ( *((_DWORD *)this + 319) )
    {
      v2 = *((_DWORD *)this + 4);
      if ( !v2 )
        v2 = *((_DWORD *)this + 335);
      if ( !SHFusionDialogBoxParam(g_hinst, 1056, v2, CFilePropSheetPage::s_RecursivePromptDlgProc, this) )
        goto LABEL_7;
    }
    if ( CFilePropSheetPage::ApplyMultipleFileAttributes(this) )
      CFilePropSheetPage::_UpdateSizeField(this, 0);
    else
LABEL_7:
      SetWindowLongW(*((HWND *)this + 4), 0, 2);
  }
  SetEvent(*((HANDLE *)this + 336));
  return 1;
}

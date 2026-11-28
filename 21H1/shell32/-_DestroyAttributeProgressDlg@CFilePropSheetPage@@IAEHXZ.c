/*
 * XREFs of ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ @ 0x69C3F7A5
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z @ 0x69B4721E (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B0CD (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B240 (-ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CFilePropSheetPage::_DestroyAttributeProgressDlg(CFilePropSheetPage *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 9);
  if ( !v2 )
    return 0;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), v2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 9) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 9) + 8),
    *((_DWORD *)this + 9));
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 343) = 0;
  return 1;
}

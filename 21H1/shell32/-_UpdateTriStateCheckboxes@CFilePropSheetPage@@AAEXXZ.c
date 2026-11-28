/*
 * XREFs of ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AAEXXZ @ 0x69B81600
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B0CD (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B240 (-ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 * Callees:
 *     <none>
 */

void __usercall CFilePropSheetPage::_UpdateTriStateCheckboxes(HWND *this@<ecx>, int a2@<edi>)
{
  LPARAM v3; // [esp-4h] [ebp-8h]

  if ( this[4] )
  {
    LODWORD(v3) = a2;
    if ( this[320] == (HWND)2 && this[327] != (HWND)2 )
      SendDlgItemMessageW(this[4], 13075, 0xF4u, 3uLL, v3);
    if ( this[321] == (HWND)2 && this[328] != (HWND)2 )
      SendDlgItemMessageW(this[4], 13076, 0xF4u, 3uLL, v3);
    if ( !*((_BYTE *)this + 30) && this[322] == (HWND)2 && this[329] != (HWND)2 )
      SendDlgItemMessageW(this[4], 13077, 0xF4u, 3uLL, v3);
  }
}

/*
 * XREFs of ?ExitRunDlg@CRunDlg@@AAEXH@Z @ 0x69AA3257
 * Callers:
 *     ?RunDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AA4250 (-RunDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CRunDlg::ExitRunDlg(HWND *this, int nResult)
{
  INT_PTR v3; // [esp-4h] [ebp-8h]

  if ( ((_BYTE)this[9] & 1) == 0 )
  {
    if ( (int)this[8] >= 0 )
    {
      RevokeDragDrop(this[2]);
      if ( (int)this[8] >= 0 )
        OleUninitialize();
    }
    this[9] = (HWND)((unsigned int)this[9] | 1);
  }
  if ( ((_BYTE)this[7] & 0x20) == 0 )
  {
    g_bCheckRunInSep = 0;
    SetEvent(g_hCheckNow);
  }
  LODWORD(v3) = nResult;
  EndDialog(this[2], v3);
}

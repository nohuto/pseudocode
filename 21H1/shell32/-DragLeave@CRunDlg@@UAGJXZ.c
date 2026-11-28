/*
 * XREFs of ?DragLeave@CRunDlg@@UAGJXZ @ 0x69AA2DD0
 * Callers:
 *     <none>
 * Callees:
 *     _DAD_DragLeave@0 @ 0x69A92010 (_DAD_DragLeave@0.c)
 */

int __stdcall CRunDlg::DragLeave(CRunDlg *this)
{
  DAD_DragLeave();
  return 0;
}

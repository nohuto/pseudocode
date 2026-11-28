/*
 * XREFs of ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x18028BA84
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180104360 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CRunDlg@@UEAAKXZ @ 0x18028CDB0 (-Release@CRunDlg@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunDlg::DestroyThemeData(HTHEME *this)
{
  CloseThemeData(this[9]);
  DeleteObject(this[10]);
  this[9] = 0LL;
  this[10] = 0LL;
}

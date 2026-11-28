/*
 * XREFs of ?DoModal@CRenameDialog@@QAEJPAUHWND__@@@Z @ 0x69CD73A4
 * Callers:
 *     ?_OnRename@CSFToolbar@@IAEJPBUtagPOINT@@H@Z @ 0x69CDAA9C (-_OnRename@CSFToolbar@@IAEJPBUtagPOINT@@H@Z.c)
 * Callees:
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __thiscall CRenameDialog::DoModal(CRenameDialog *this, HWND a2)
{
  int v2; // ecx
  int result; // eax

  v2 = SHFusionDialogBoxParam(g_hinst, 0x2000, a2, CRenameDialog::s_DlgProc, this);
  result = 0;
  if ( v2 != 1 )
  {
    LOBYTE(result) = v2 != 2;
    return (((_WORD)result - 1) & 0x4B9) - 2147024882;
  }
  return result;
}

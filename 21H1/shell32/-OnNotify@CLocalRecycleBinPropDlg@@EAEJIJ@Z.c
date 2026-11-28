/*
 * XREFs of ?OnNotify@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C26860
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26E90 (-_OnApply@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26F1D (-_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 */

int __thiscall CLocalRecycleBinPropDlg::OnNotify(HWND *this, unsigned int a2, int a3)
{
  if ( *(_DWORD *)(a3 + 8) == -202 )
  {
    CLocalRecycleBinPropDlg::_OnApply((CLocalRecycleBinPropDlg *)this);
  }
  else if ( *(_DWORD *)(a3 + 8) == -101 && (*(_BYTE *)(a3 + 28) & 8) != 0 )
  {
    CLocalRecycleBinPropDlg::_SetStateFromSelectedItem((CLocalRecycleBinPropDlg *)this);
  }
  SetWindowLongW(this[1], 0, 0);
  return 1;
}

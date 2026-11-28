/*
 * XREFs of ?WndProc@CLocalRecycleBinPropDlg@@EAEJIIJ@Z @ 0x69C268B0
 * Callers:
 *     <none>
 * Callees:
 *     _RelayMessageToChildren@16 @ 0x69AF5E6E (_RelayMessageToChildren@16.c)
 *     ?WndProc@CBaseDlg@@MAEJIIJ@Z @ 0x69C61020 (-WndProc@CBaseDlg@@MAEJIIJ@Z.c)
 */

int __thiscall CLocalRecycleBinPropDlg::WndProc(HWND *this, UINT a2, WPARAM a3)
{
  int v3; // esi

  v3 = 0;
  if ( a2 == 21 || a2 == 26 || a2 == 126 )
  {
    RelayMessageToChildren(this[1], a2, a3);
  }
  else
  {
    if ( a2 == 276 )
      return 1;
    return CBaseDlg::WndProc((CBaseDlg *)this, a2, (void *)a3, SHIDWORD(a3));
  }
  return v3;
}

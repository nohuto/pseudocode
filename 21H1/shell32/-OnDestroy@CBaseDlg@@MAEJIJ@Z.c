/*
 * XREFs of ?OnDestroy@CBaseDlg@@MAEJIJ@Z @ 0x69C60FB0
 * Callers:
 *     ?OnDestroy@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C266D0 (-OnDestroy@CLocalRecycleBinPropDlg@@EAEJIJ@Z.c)
 * Callees:
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 */

int __thiscall CBaseDlg::OnDestroy(CBaseDlg *this, unsigned int a2, int a3)
{
  SetWindowLongW(*((HWND *)this + 1), -21, 0);
  if ( *((_DWORD *)this + 5) )
  {
    ShowWindow(*((HWND *)this + 1), 0);
    PostQuitMessage(*((_DWORD *)this + 4));
  }
  *((_DWORD *)this + 1) = 0;
  CBaseDlg::Release(this);
  return 0;
}

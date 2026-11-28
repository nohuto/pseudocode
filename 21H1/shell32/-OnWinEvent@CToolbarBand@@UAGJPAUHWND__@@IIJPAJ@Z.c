/*
 * XREFs of ?OnWinEvent@CToolbarBand@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x69CCEB60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_BandInfoChanged@CToolBand@@IAEJXZ @ 0x698CFBE5 (-_BandInfoChanged@CToolBand@@IAEJXZ.c)
 */

int __stdcall CToolbarBand::OnWinEvent(HWND *this, HWND a2, unsigned int a3, unsigned int a4, void *a5, int *a6)
{
  if ( a3 == 26 )
  {
    InvalidateRect(*(this - 4), 0, 1);
    CToolBand::_BandInfoChanged((CToolBand *)(this - 13));
  }
  else if ( a3 == 78 )
  {
    *a6 = (*((int (__thiscall **)(char *, void *))*(this - 13) + 6))((char *)this - 52, a5);
  }
  return 0;
}

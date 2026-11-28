/*
 * XREFs of ?_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B3D71D
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DA49 (-_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9 (-_HidePromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AAEXXZ @ 0x69B3D623 (-_OnOuterDragDropDone@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnOuterRequestResize@CMVPEditControl@@AAEXPAUHWND__@@PBU_reqresize@@@Z @ 0x69B3D7A0 (-_OnOuterRequestResize@CMVPEditControl@@AAEXPAUHWND__@@PBU_reqresize@@@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AAEJPAUtagNMTTDISPINFOW@@@Z @ 0x69B3D88A (-_OnOuterTTNeedText@CMVPEditControl@@AAEJPAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AAEXXZ @ 0x69B3E85D (-_UpdateOnSelChange@CMVPEditControl@@AAEXXZ.c)
 */

int __thiscall CMVPEditControl::_OnOuterNotify(CMVPEditControl *this, HWND a2, int a3, struct _reqresize *a4)
{
  int v4; // esi
  int idFrom; // eax

  v4 = 0;
  if ( *((_DWORD *)&a4->nmhdr.hwndFrom + 1) != 256 )
  {
    if ( a4->nmhdr.hwndFrom == (HWND)*((_DWORD *)this + 55) && LODWORD(a4->nmhdr.idFrom) == -530 )
      return CMVPEditControl::_OnOuterTTNeedText(this, (struct tagNMTTDISPINFOW *)a4);
    return v4;
  }
  idFrom = a4->nmhdr.idFrom;
  switch ( idFrom )
  {
    case 1794:
      CMVPEditControl::_UpdateOnSelChange(this);
      return v4;
    case 1793:
      CMVPEditControl::_OnOuterRequestResize(this, a2, a4);
      return v4;
    case 1804:
      CMVPEditControl::_OnOuterDragDropDone(this);
      return v4;
  }
  if ( idFrom != 1796 )
    return v4;
  if ( HIDWORD(a4->nmhdr.idFrom) != 12 )
    CMVPEditControl::_HidePromptText(this);
  return 0;
}

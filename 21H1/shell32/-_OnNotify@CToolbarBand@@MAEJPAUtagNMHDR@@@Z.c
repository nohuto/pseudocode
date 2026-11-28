/*
 * XREFs of ?_OnNotify@CToolbarBand@@MAEJPAUtagNMHDR@@@Z @ 0x69CD04A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnHotItemChange@CToolbarBand@@IAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CD033C (-_OnHotItemChange@CToolbarBand@@IAEJPAUtagNMTBHOTITEM@@@Z.c)
 */

int __thiscall CToolbarBand::_OnNotify(HWND *this, struct tagNMTBHOTITEM *a2)
{
  int result; // eax

  result = 0;
  if ( LODWORD(a2->hdr.idFrom) == -713 )
    return CToolbarBand::_OnHotItemChange(this, a2);
  return result;
}

/*
 * XREFs of ?SetPosition@CPropertyControlBase@@UAGJPBUtagRECT@@0@Z @ 0x69BE7940
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableTooltip@CPropertyControlBase@@AAEXXZ @ 0x69BE7B15 (-_EnableTooltip@CPropertyControlBase@@AAEXXZ.c)
 */

int __stdcall CPropertyControlBase::SetPosition(HWND *this, const struct tagRECT *a2, const struct tagRECT *a3)
{
  if ( this[7] )
  {
    SetWindowPos(this[7], 0, a2->left, a2->top, a2->right - a2->left, a2->bottom - a2->top, 0x14u);
    if ( ((_BYTE)this[22] & 2) != 0 )
      CPropertyControlBase::_EnableTooltip((CPropertyControlBase *)(this - 8));
  }
  return 0;
}

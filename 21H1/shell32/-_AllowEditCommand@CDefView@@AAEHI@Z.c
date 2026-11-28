/*
 * XREFs of ?_AllowEditCommand@CDefView@@AAEHI@Z @ 0x69A490A1
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?_AllowCommand@CDefView@@AAEHI@Z @ 0x69A48FFD (-_AllowCommand@CDefView@@AAEHI@Z.c)
 *     ?_ExplorerCommand@CDefView@@AAEJI@Z @ 0x69A4B7C7 (-_ExplorerCommand@CDefView@@AAEJI@Z.c)
 */

int __thiscall CDefView::_AllowEditCommand(IUnknown *this, unsigned int a2)
{
  int v3; // esi
  int v4; // eax

  v3 = 0;
  if ( ((int)this[113].__vftable & 0x20) != 0 )
  {
    MessageBeep(0);
  }
  else if ( CDefView::_AllowCommand((CDefView *)this, a2) )
  {
    v4 = CDefView::_ExplorerCommand(this, a2);
    if ( v4 < 0 && v4 != -2147023673 && v4 != -2144927744 )
      MessageBeep(0);
    return 1;
  }
  return v3;
}

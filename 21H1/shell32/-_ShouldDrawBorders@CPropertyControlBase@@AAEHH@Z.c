/*
 * XREFs of ?_ShouldDrawBorders@CPropertyControlBase@@AAEHH@Z @ 0x69BE8614
 * Callers:
 *     ?_DrawBorderAndAdjustRect@CPropertyControlBase@@AAEXPAUHDC__@@PAUtagRECT@@H@Z @ 0x69BE7AE0 (-_DrawBorderAndAdjustRect@CPropertyControlBase@@AAEXPAUHDC__@@PAUtagRECT@@H@Z.c)
 *     ?_GetBorderSize@CPropertyControlBase@@AAEXPAU_MARGINS@@PAUHDC__@@H@Z @ 0x69BE7CC7 (-_GetBorderSize@CPropertyControlBase@@AAEXPAU_MARGINS@@PAUHDC__@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall CPropertyControlBase::_ShouldDrawBorders(CPropertyControlBase *this, void *a2)
{
  int v3; // edi

  v3 = 0;
  if ( *((_DWORD *)this + 22)
    && (*(int (__thiscall **)(CPropertyControlBase *, void *))(*(_DWORD *)this + 44))(this, a2)
    && (*((_BYTE *)this + 80) & 4) == 0 )
  {
    return ((unsigned __int8)a2 & 6) != 0 && (*((_BYTE *)this + 80) & 2) == 0;
  }
  return v3;
}

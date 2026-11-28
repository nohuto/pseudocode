/*
 * XREFs of ?_GetListviewHostElement@CDUIViewFrame@@AAEPAVElement@DirectUI@@XZ @ 0x698EEE07
 * Callers:
 *     ?_UpdateInitialStates@CDUIViewFrame@@AAEXXZ @ 0x698B89A9 (-_UpdateInitialStates@CDUIViewFrame@@AAEXXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 *     ?SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x698B91C0 (-SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__thiscall CDUIViewFrame::_GetListviewHostElement(CDUIViewFrame *this)
{
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // esi

  if ( FindAtomW(L"clientviewhost") )
  {
    v2 = (DirectUI::Element *)*((_DWORD *)this + 15);
    v3 = StrToID(L"clientviewhost");
    Descendent = DirectUI::Element::FindDescendent(v2, v3);
  }
  else
  {
    Descendent = 0;
  }
  if ( !Descendent && !DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 15)) )
    return (struct DirectUI::Element *)*((_DWORD *)this + 15);
  return Descendent;
}

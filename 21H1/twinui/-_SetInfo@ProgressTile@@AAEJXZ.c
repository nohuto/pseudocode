/*
 * XREFs of ?_SetInfo@ProgressTile@@AAEJXZ @ 0x1037BBCB
 * Callers:
 *     ?UpdateStatus@ProgressTile@@QAEJHPBG@Z @ 0x1037B712 (-UpdateStatus@ProgressTile@@QAEJHPBG@Z.c)
 *     ?_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z @ 0x1037B77D (-_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ProgressTile::_SetInfo(ProgressTile *this)
{
  int result; // eax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // eax

  result = 0;
  if ( *((_DWORD *)this + 81) )
  {
    v3 = StrToID(L"eProgressError");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    result = DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( result >= 0 )
    {
      v5 = StrToID(L"eProgressBar");
      v6 = DirectUI::Element::FindDescendent(this, v5);
      return DirectUI::Element::SetLayoutPos(v6, -3);
    }
  }
  return result;
}

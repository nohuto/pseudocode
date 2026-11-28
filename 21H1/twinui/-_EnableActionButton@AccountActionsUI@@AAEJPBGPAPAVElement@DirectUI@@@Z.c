/*
 * XREFs of ?_EnableActionButton@AccountActionsUI@@AAEJPBGPAPAVElement@DirectUI@@@Z @ 0x10363B9B
 * Callers:
 *     ?_EnableActionButtons@AccountActionsUI@@AAEJW4ACCOUNT_ACTION@@@Z @ 0x10363C15 (-_EnableActionButtons@AccountActionsUI@@AAEJW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall AccountActionsUI::_EnableActionButton(
        AccountActionsUI *this,
        const unsigned __int16 *a2,
        struct DirectUI::Element **a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // esi
  int v7; // ecx

  v4 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = Descendent;
  if ( !Descendent )
    return -2147418113;
  v7 = DirectUI::Element::SetLayoutPos(Descendent, 1);
  if ( v7 >= 0 )
  {
    v7 = DirectUI::Element::AddListener(v6, this != 0 ? (AccountActionsUI *)((char *)this + 132) : 0);
    if ( v7 >= 0 )
    {
      if ( !*((_DWORD *)this + 52) )
        *((_DWORD *)this + 52) = v6;
      *((_DWORD *)this + 53) = v6;
      *a3 = v6;
    }
  }
  return v7;
}

/*
 * XREFs of ?Add@CAppListTileElement@@UAEJPAPAVElement@DirectUI@@I@Z @ 0x102B49B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CAppListTileElement::Add(CAppListTileElement *this, struct DirectUI::Element **a2, unsigned int a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // edi

  if ( !*((_BYTE *)this + 300) )
    return DirectUI::Element::Add(this, a2, a3);
  v4 = StrToID(L"Custom");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  DirectUI::Element::SetLayoutPos(Descendent, 2);
  return (*(int (__thiscall **)(DirectUI::Element *, struct DirectUI::Element **, unsigned int))(*(_DWORD *)Descendent
                                                                                               + 64))(
           Descendent,
           a2,
           a3);
}

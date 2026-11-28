/*
 * XREFs of ?Add@CAppListTileElement@@UEAAJPEAPEAVElement@DirectUI@@I@Z @ 0x180019C30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CAppListTileElement::Add(CAppListTileElement *this, struct DirectUI::Element **a2, unsigned int a3)
{
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rbx

  if ( !*((_BYTE *)this + 456) )
    return DirectUI::Element::Add(this, a2, a3);
  v7 = StrToID(L"Custom");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  DirectUI::Element::SetLayoutPos(Descendent, 2);
  return (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element **, _QWORD))(*(_QWORD *)Descendent
                                                                                             + 128LL))(
           Descendent,
           a2,
           a3);
}

/*
 * XREFs of ?OnDestroy@AccountActionsUI@@MAEXXZ @ 0x10363720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall AccountActionsUI::OnDestroy(AccountActionsUI *this)
{
  DirectUI::Element *v2; // ecx
  DirectUI::Element *v3; // ecx
  DirectUI::Element *v4; // ecx
  DirectUI::Element *v5; // ecx
  DirectUI::Element *v6; // ecx

  v2 = (DirectUI::Element *)*((_DWORD *)this + 47);
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, (AccountActionsUI *)((char *)this + 132));
  v3 = (DirectUI::Element *)*((_DWORD *)this + 49);
  if ( v3 )
    DirectUI::Element::RemoveListener(v3, (AccountActionsUI *)((char *)this + 132));
  v4 = (DirectUI::Element *)*((_DWORD *)this + 50);
  if ( v4 )
    DirectUI::Element::RemoveListener(v4, (AccountActionsUI *)((char *)this + 132));
  v5 = (DirectUI::Element *)*((_DWORD *)this + 48);
  if ( v5 )
    DirectUI::Element::RemoveListener(v5, (AccountActionsUI *)((char *)this + 132));
  v6 = (DirectUI::Element *)*((_DWORD *)this + 51);
  if ( v6 )
    DirectUI::Element::RemoveListener(v6, (AccountActionsUI *)((char *)this + 132));
  DirectUI::Element::OnDestroy(this);
}

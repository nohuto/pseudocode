/*
 * XREFs of ?_OnDestroy@COperationStatusService@@AAEXXZ @ 0x69B27869
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z @ 0x69B279A0 (-_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusService::_OnDestroy(COperationStatusService *this)
{
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax

  v2 = (DirectUI::Element *)*((_DWORD *)this + 32);
  if ( v2 )
  {
    v3 = StrToID(L"VerticalScrollBar");
    Descendent = DirectUI::Element::FindDescendent(v2, v3);
    if ( Descendent )
      DirectUI::Element::RemoveListener(Descendent, (COperationStatusService *)((char *)this + 40));
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 32),
      (COperationStatusService *)((char *)this + 40));
  }
}

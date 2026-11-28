/*
 * XREFs of ?IsExpandedDisplayMode@COperationStatusService@@UBE_NXZ @ 0x69B1E060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __thiscall COperationStatusService::IsExpandedDisplayMode(COperationStatusService *this)
{
  DirectUI::Element *v1; // esi
  char v2; // bl
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax

  v1 = (DirectUI::Element *)*((_DWORD *)this + 18);
  v2 = 0;
  v3 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
    return DirectUI::Element::GetSelected(Descendent);
  return v2;
}

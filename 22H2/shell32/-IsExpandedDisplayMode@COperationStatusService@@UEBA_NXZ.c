/*
 * XREFs of ?IsExpandedDisplayMode@COperationStatusService@@UEBA_NXZ @ 0x1803263C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall COperationStatusService::IsExpandedDisplayMode(COperationStatusService *this)
{
  DirectUI::Element *v1; // rbx
  char v2; // di
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax

  v1 = (DirectUI::Element *)*((_QWORD *)this + 15);
  v2 = 0;
  v3 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
    return DirectUI::Element::GetSelected(Descendent);
  return v2;
}

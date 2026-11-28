/*
 * XREFs of sub_18042CF40 @ 0x18042CF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042D158 @ 0x18042D158 (sub_18042D158.c)
 */

void __fastcall sub_18042CF40(struct DirectUI::Element *a1, struct DirectUI::Element *a2, struct DirectUI::Element *a3)
{
  BOOL v6; // edi

  v6 = a2 == a1 || DirectUI::Element::IsDescendent(a1, a2);
  if ( (a3 == a1 || DirectUI::Element::IsDescendent(a1, a3)) && !v6 && !*((_QWORD *)a1 + 31) )
    sub_18042D158(a1);
  DirectUI::Element::OnKeyFocusMoved(a1, a2, a3);
}

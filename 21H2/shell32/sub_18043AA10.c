/*
 * XREFs of sub_18043AA10 @ 0x18043AA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180531124 @ 0x180531124 (sub_180531124.c)
 */

void __fastcall sub_18043AA10(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  __int64 v3; // rcx

  DirectUI::Element::OnHosted(a1, a2);
  v3 = *((_QWORD *)a1 + 28);
  if ( v3 )
    sub_180531124(v3, a1);
}

/*
 * XREFs of sub_180435590 @ 0x180435590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180435804 @ 0x180435804 (sub_180435804.c)
 */

void __fastcall sub_180435590(DirectUI::Element *a1, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  v4 = *((_QWORD *)a1 + 36);
  if ( !v4
    || (v5 = *((_QWORD *)a1 + 35)) == 0
    || *(_QWORD *)a2 != v5 && *(_QWORD *)a2 != v4
    || !(unsigned int)sub_180435804(a1) )
  {
    DirectUI::Element::OnInput(a1, a2);
  }
}

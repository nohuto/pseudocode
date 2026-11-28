/*
 * XREFs of sub_1800EB8A0 @ 0x1800EB8A0
 * Callers:
 *     sub_1800EB000 @ 0x1800EB000 (sub_1800EB000.c)
 * Callees:
 *     sub_1800EBC10 @ 0x1800EBC10 (sub_1800EBC10.c)
 */

void __fastcall sub_1800EB8A0(DirectUI::Layout *a1)
{
  *(_QWORD *)a1 = &off_1805B88B8;
  sub_1800EBC10();
  DirectUI::Layout::~Layout(a1);
}

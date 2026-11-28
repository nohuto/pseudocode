/*
 * XREFs of sub_180011C70 @ 0x180011C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

void __fastcall sub_180011C70(DirectUI::Element *a1)
{
  sub_180034C40((char *)a1 + 208);
  sub_180034C40((char *)a1 + 216);
  *((_BYTE *)a1 + 269) = 1;
  DirectUI::Element::OnDestroy(a1);
}

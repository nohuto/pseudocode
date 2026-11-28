/*
 * XREFs of sub_18048D2A0 @ 0x18048D2A0
 * Callers:
 *     sub_18048D338 @ 0x18048D338 (sub_18048D338.c)
 * Callees:
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 */

int __fastcall sub_18048D2A0(__int64 a1, int a2, struct DirectUI::Value *a3)
{
  DirectUI::Element *v6; // rcx

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x19u, (__int64)&unk_18066E498, *(_DWORD *)(a1 + 296));
  if ( a2 == 1 )
    v6 = *(DirectUI::Element **)(a1 + 280);
  else
    v6 = *(DirectUI::Element **)(a1 + 288);
  return DirectUI::Element::SetValue(
           v6,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           a3);
}

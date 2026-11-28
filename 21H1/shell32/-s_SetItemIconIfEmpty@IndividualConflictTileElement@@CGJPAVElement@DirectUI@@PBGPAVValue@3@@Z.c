/*
 * XREFs of ?s_SetItemIconIfEmpty@IndividualConflictTileElement@@CGJPAVElement@DirectUI@@PBGPAVValue@3@@Z @ 0x69C36B7D
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     <none>
 */

int __userpurge IndividualConflictTileElement::s_SetItemIconIfEmpty@<eax>(
        DirectUI::Element *a1@<ecx>,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        struct DirectUI::Value *a4)
{
  if ( DirectUI::Element::HasContent(a1) )
    return 1;
  else
    return DirectUI::Element::SetValue(
             a1,
             (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
             1,
             a2);
}

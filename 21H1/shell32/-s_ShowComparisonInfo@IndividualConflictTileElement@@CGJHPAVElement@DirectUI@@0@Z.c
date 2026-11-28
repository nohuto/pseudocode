/*
 * XREFs of ?s_ShowComparisonInfo@IndividualConflictTileElement@@CGJHPAVElement@DirectUI@@0@Z @ 0x69C36BAC
 * Callers:
 *     ?_UpdateElements@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@0HPBG1@Z @ 0x69C36584 (-_UpdateElements@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@0HPBG1@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge IndividualConflictTileElement::s_ShowComparisonInfo@<eax>(
        DirectUI::Element *a1@<edx>,
        int a2@<ecx>,
        DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5)
{
  const unsigned __int16 *v6; // esi
  const unsigned __int16 *v7; // eax

  v6 = L"interruptbuttonboldtext";
  v7 = L"interruptbuttonboldtext";
  if ( a2 <= 0 )
    v7 = &pszSubIdList;
  DirectUI::Element::SetClass(a1, v7);
  if ( a2 >= 0 )
    v6 = &pszSubIdList;
  DirectUI::Element::SetClass(a3, v6);
  return 0;
}

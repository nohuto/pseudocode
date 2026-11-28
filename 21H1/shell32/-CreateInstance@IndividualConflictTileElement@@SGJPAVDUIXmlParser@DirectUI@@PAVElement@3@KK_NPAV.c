/*
 * XREFs of ?CreateInstance@IndividualConflictTileElement@@SGJPAVDUIXmlParser@DirectUI@@PAVElement@3@KK_NPAVIndividualConflictsDialogHWNDElement@@PAKPAPAV43@@Z @ 0x69C30986
 * Callers:
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AAEJKW4CONFLICT_FILTER@@PAPAVIndividualConflictTileElement@@@Z @ 0x69C33E70 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AAEJKW4CONFLICT_FILTER@@PAPAVIndividual.c)
 * Callees:
 *     ?_Initialize@IndividualConflictTileElement@@AAEJPAVDUIXmlParser@DirectUI@@KK_NPAVIndividualConflictsDialogHWNDElement@@PAVElement@3@PAK@Z @ 0x69C34503 (-_Initialize@IndividualConflictTileElement@@AAEJPAVDUIXmlParser@DirectUI@@KK_NPAVIndividualConfl.c)
 */

int __userpurge IndividualConflictTileElement::CreateInstance@<eax>(
        struct DirectUI::Element *a1@<edx>,
        struct DirectUI::DUIXmlParser *a2@<ecx>,
        struct DirectUI::DUIXmlParser *a3,
        struct DirectUI::Element *a4,
        bool a5,
        struct IndividualConflictsDialogHWNDElement *a6,
        bool a7,
        struct IndividualConflictsDialogHWNDElement *a8,
        unsigned int *a9,
        struct DirectUI::Element **a10)
{
  int v11; // edi
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v13; // eax
  IndividualConflictTileElement *v14; // esi
  unsigned int *v15; // ecx
  SIZE_T v17; // [esp-4h] [ebp-14h]

  LODWORD(v17) = 188;
  v11 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v13 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v17);
  v14 = v13;
  if ( v13 )
  {
    DirectUI::Element::Element(v13);
    *(_DWORD *)v14 = &IndividualConflictTileElement::`vftable';
    v11 = IndividualConflictTileElement::_Initialize(v14, a2, (unsigned int)a3, (unsigned int)a4, a5, a6, a1, v15);
    if ( v11 < 0 )
    {
      DirectUI::Element::Destroy(v14, 1);
      v14 = 0;
    }
  }
  *(_DWORD *)a8 = v14;
  return v11;
}

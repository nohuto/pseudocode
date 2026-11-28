/*
 * XREFs of ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AAEJKW4CONFLICT_FILTER@@PAPAVIndividualConflictTileElement@@@Z @ 0x69C33E70
 * Callers:
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C34CDD (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YGPAVIndividualConflictTileElement@@PAVElement@DirectUI@@@Z @ 0x69C2FD88 (--$element_cast@VIndividualConflictTileElement@@@@YGPAVIndividualConflictTileElement@@PAVElement.c)
 *     ?CreateInstance@IndividualConflictTileElement@@SGJPAVDUIXmlParser@DirectUI@@PAVElement@3@KK_NPAVIndividualConflictsDialogHWNDElement@@PAKPAPAV43@@Z @ 0x69C30986 (-CreateInstance@IndividualConflictTileElement@@SGJPAVDUIXmlParser@DirectUI@@PAVElement@3@KK_NPAV.c)
 *     ?GetIsExclusiveSelection@@YGJKABVCMappingData@@PA_N@Z @ 0x69C310D0 (-GetIsExclusiveSelection@@YGJKABVCMappingData@@PA_N@Z.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_CreateAndAddTile(
        unsigned int a1,
        int a2,
        struct DirectUI::DUIXmlParser *a3,
        int a4,
        void **a5)
{
  _UNKNOWN **v5; // esi
  int IsExclusiveSelection; // edi
  struct IndividualConflictsDialogHWNDElement *v7; // esi
  struct DirectUI::Element *v8; // edi
  struct DirectUI::DUIXmlParser **Value; // eax
  struct DirectUI::DUIXmlParser *v10; // ecx
  struct DirectUI::Element *v11; // esi
  const struct CMappingData *v13; // [esp+0h] [ebp-1Ch]
  unsigned int *v14; // [esp+0h] [ebp-1Ch]
  bool *v15; // [esp+4h] [ebp-18h]
  struct DirectUI::Element **v16; // [esp+4h] [ebp-18h]
  struct DirectUI::Element *v17; // [esp+Ch] [ebp-10h] BYREF
  struct DirectUI::Element *v18; // [esp+10h] [ebp-Ch]
  unsigned int v19; // [esp+14h] [ebp-8h] BYREF
  unsigned int v20; // [esp+18h] [ebp-4h]

  v20 = a1;
  v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      46,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      (char)a3);
    v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
    a1 = v20;
  }
  if ( a5 )
  {
    *a5 = 0;
    v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  IsExclusiveSelection = GetIsExclusiveSelection(
                           (CMappingData *)(a1 + 36 * a4 + 352),
                           (unsigned int)a3,
                           (bool *)&v19,
                           v13,
                           v15);
  if ( IsExclusiveSelection < 0 )
    goto LABEL_20;
  v7 = (struct IndividualConflictsDialogHWNDElement *)v20;
  v8 = *(struct DirectUI::Element **)(v20 + 240);
  v18 = *(struct DirectUI::Element **)(v20 + 216);
  if ( dword_69D41F48 == -1 || (Value = (struct DirectUI::DUIXmlParser **)TlsGetValue(dword_69D41F48)) == 0 )
    v10 = 0;
  else
    v10 = *Value;
  IsExclusiveSelection = IndividualConflictTileElement::CreateInstance(
                           v18,
                           v10,
                           a3,
                           v8,
                           v19,
                           v7,
                           (bool)v10,
                           (struct IndividualConflictsDialogHWNDElement *)&v17,
                           v14,
                           v16);
  if ( IsExclusiveSelection < 0 )
    goto LABEL_19;
  v11 = v17;
  IsExclusiveSelection = DirectUI::Element::Add(*(DirectUI::Element **)(v20 + 216), v17);
  if ( IsExclusiveSelection >= 0 )
  {
    if ( a5 )
      *a5 = element_cast<IndividualConflictTileElement>(v11);
    v11 = 0;
  }
  if ( v11 )
    DirectUI::Element::Destroy(v11, 1);
  if ( IsExclusiveSelection < 0 )
  {
LABEL_19:
    v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_20:
    if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[7] & 2) != 0 )
      WPP_SF_d(47, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v5[4], (int)v5[5], (char)a3);
  }
  return IsExclusiveSelection;
}

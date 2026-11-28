/*
 * XREFs of ?_Initialize@IndividualConflictTileElement@@AAEJPAVDUIXmlParser@DirectUI@@KK_NPAVIndividualConflictsDialogHWNDElement@@PAVElement@3@PAK@Z @ 0x69C34503
 * Callers:
 *     ?CreateInstance@IndividualConflictTileElement@@SGJPAVDUIXmlParser@DirectUI@@PAVElement@3@KK_NPAVIndividualConflictsDialogHWNDElement@@PAKPAPAV43@@Z @ 0x69C30986 (-CreateInstance@IndividualConflictTileElement@@SGJPAVDUIXmlParser@DirectUI@@PAVElement@3@KK_NPAV.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z @ 0x69B1ACFD (--$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VConflictItemElement@@@@YGPAVConflictItemElement@@PAVElement@DirectUI@@@Z @ 0x69C2FD6C (--$element_cast@VConflictItemElement@@@@YGPAVConflictItemElement@@PAVElement@DirectUI@@@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z @ 0x69C31E89 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z.c)
 */

int __thiscall IndividualConflictTileElement::_Initialize(
        DirectUI::Element **this,
        struct DirectUI::DUIXmlParser *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5,
        struct IndividualConflictsDialogHWNDElement *a6,
        struct DirectUI::Element *a7,
        unsigned int *a8)
{
  int result; // eax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // eax
  DirectUI::Element *v14; // eax
  DirectUI::Element *v15; // esi
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // eax
  DirectUI::Element *v18; // eax
  DirectUI::Element *v19; // esi
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // eax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // eax
  DirectUI::Element *v24; // esi
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // eax
  DirectUI::Element *v27; // esi
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // eax
  DirectUI::Element *v30; // esi
  unsigned __int16 v31; // ax
  struct DirectUI::Element *v32; // eax
  DirectUI::Element *v33; // esi
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // eax
  DirectUI::Element *v36; // esi
  unsigned __int16 v37; // ax
  struct DirectUI::Element *v38; // eax
  DirectUI::Element *v39; // esi
  unsigned __int16 v40; // ax
  struct DirectUI::Element *v41; // eax
  DirectUI::Element *v42; // edx
  struct DirectUI::Element *v43; // [esp+Ch] [ebp-8h] BYREF

  result = DirectUI::Element::Initialize((DirectUI::Element *)this, 0, a7, 0);
  if ( result >= 0 )
  {
    result = DirectUI::DUIXmlParser::CreateElement(
               a2,
               L"eltIndividualConflictTile",
               (struct DirectUI::Element *)this,
               0,
               0,
               &v43);
    if ( result >= 0 )
    {
      this[33] = a6;
      *((_BYTE *)this + 185) = 0;
      v10 = StrToID(L"eltTileSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
      this[34] = (DirectUI::Element *)element_cast<CheckboxElement>(Descendent);
      v12 = StrToID(L"eltTileDestinationCheckbox");
      v13 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v12);
      v14 = (DirectUI::Element *)element_cast<CheckboxElement>(v13);
      v15 = this[34];
      this[35] = v14;
      v16 = StrToID(L"eltConflictItem");
      v17 = DirectUI::Element::FindDescendent(v15, v16);
      v18 = (DirectUI::Element *)element_cast<ConflictItemElement>(v17);
      v19 = this[35];
      this[36] = v18;
      v20 = StrToID(L"eltConflictItem");
      v21 = DirectUI::Element::FindDescendent(v19, v20);
      this[37] = (DirectUI::Element *)element_cast<ConflictItemElement>(v21);
      v22 = StrToID(L"eltTileFileName");
      v23 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v22);
      v24 = this[34];
      this[38] = v23;
      v25 = StrToID(L"eltItemDate");
      v26 = DirectUI::Element::FindDescendent(v24, v25);
      v27 = this[35];
      this[39] = v26;
      v28 = StrToID(L"eltItemDate");
      v29 = DirectUI::Element::FindDescendent(v27, v28);
      v30 = this[34];
      this[40] = v29;
      v31 = StrToID(L"eltItemSize");
      v32 = DirectUI::Element::FindDescendent(v30, v31);
      v33 = this[35];
      this[41] = v32;
      v34 = StrToID(L"eltItemSize");
      v35 = DirectUI::Element::FindDescendent(v33, v34);
      v36 = this[34];
      this[42] = v35;
      v37 = StrToID(L"eltItemIcon");
      v38 = DirectUI::Element::FindDescendent(v36, v37);
      v39 = this[35];
      this[43] = v38;
      v40 = StrToID(L"eltItemIcon");
      v41 = DirectUI::Element::FindDescendent(v39, v40);
      v42 = this[36];
      this[44] = v41;
      *((_DWORD *)v42 + 35) = *((_DWORD *)this[33] + 75);
      *((_DWORD *)this[37] + 35) = *((_DWORD *)this[33] + 75);
      return IndividualConflictTileElement::ResetTileContentToDiscovering(
               (IndividualConflictTileElement *)this,
               a3,
               a4,
               a5);
    }
  }
  return result;
}

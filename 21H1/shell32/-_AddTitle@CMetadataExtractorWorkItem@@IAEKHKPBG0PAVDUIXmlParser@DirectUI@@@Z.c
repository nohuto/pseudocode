/*
 * XREFs of ?_AddTitle@CMetadataExtractorWorkItem@@IAEKHKPBG0PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB473
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UAGJXZ @ 0x69BEA640 (-Dispatch@CMetadataExtractorWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$IsSubclassOf@VCPreviewMetadata@@@@YGHPAVElement@DirectUI@@@Z @ 0x69BEA4B9 (--$IsSubclassOf@VCPreviewMetadata@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?GetVertical@CPreviewMetadata@@QAE_NXZ @ 0x69BEAB2D (-GetVertical@CPreviewMetadata@@QAE_NXZ.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2HPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB5BC (-_AddTitleRow@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2HPAVDUI.c)
 */

unsigned int __thiscall CMetadataExtractorWorkItem::_AddTitle(
        CMetadataExtractorWorkItem *this,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct DirectUI::DUIXmlParser *a6)
{
  unsigned int v6; // ebx
  int (__thiscall *v8)(_DWORD, _DWORD, struct _tagpropertykey *, PROPVARIANT *, int *); // ecx
  BOOL v9; // eax
  struct DirectUI::Element *Parent; // esi
  CPreviewMetadata *v11; // eax
  bool v12; // zf
  struct DirectUI::Element *v14; // [esp+4h] [ebp-54h]
  int v15; // [esp+28h] [ebp-30h] BYREF
  int v16; // [esp+2Ch] [ebp-2Ch] BYREF
  PROPVARIANT pvar; // [esp+30h] [ebp-28h] BYREF
  struct _tagpropertykey v18; // [esp+40h] [ebp-18h] BYREF

  v15 = 0;
  v6 = a3;
  if ( !a2
    || (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *))(**((_DWORD **)this + 14) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 14) + 16),
         *((_DWORD *)this + 14),
         a3,
         &v18) < 0 )
  {
    goto LABEL_12;
  }
  v8 = *(int (__thiscall **)(_DWORD, _DWORD, struct _tagpropertykey *, PROPVARIANT *, int *))(**((_DWORD **)this + 12)
                                                                                            + 36);
  if ( v8(v8, *((_DWORD *)this + 12), &v18, &pvar, &v16) >= 0 )
  {
    v9 = v16 == 3 || *((_DWORD *)this + 17) == 1;
    if ( CMetadataExtractorWorkItem::_AddTitleRow(this, &v18, &pvar, a4, a5, v9, a6) >= 0 )
      v15 = 1;
    PropVariantClear(&pvar);
  }
  v6 = a3 + 1;
  if ( !v15 )
  {
LABEL_12:
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 21));
    v11 = 0;
    if ( Parent )
    {
      v12 = IsSubclassOf<CPreviewMetadata>(Parent) == 0;
      v11 = Parent;
      if ( v12 )
        v11 = 0;
    }
    if ( !CPreviewMetadata::GetVertical(v11) )
    {
      v14 = (struct DirectUI::Element *)*((_DWORD *)this + 21);
      v15 = 0;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(a6, a4, 0, v14, 0, (struct DirectUI::Element **)&v15) >= 0 )
        DirectUI::Element::Add(*((DirectUI::Element **)this + 21), (struct DirectUI::Element *)v15);
    }
  }
  return v6;
}

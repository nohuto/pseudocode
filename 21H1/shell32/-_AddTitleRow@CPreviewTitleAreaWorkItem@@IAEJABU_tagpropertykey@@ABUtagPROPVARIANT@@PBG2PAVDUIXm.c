/*
 * XREFs of ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEDB37
 * Callers:
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IAEK_NKHPBG11PAVDUIXmlParser@DirectUI@@@Z @ 0x69BED9B3 (-_AddTitle@CPreviewTitleAreaWorkItem@@IAEK_NKHPBG11PAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QAEJPAUIPropertyDescription@@W4CONTROLTYPE@1@ABU_GUID@@_N@Z @ 0x698BCA16 (-InitializeForDisplay@CMetadataElement@@QAEJPAUIPropertyDescription@@W4CONTROLTYPE@1@ABU_GUID@@_.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z @ 0x698BEBEC (-SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z.c)
 *     ??$element_cast@VCMetadataElement@@@@YGPAVCMetadataElement@@PAVElement@DirectUI@@@Z @ 0x698F6EB1 (--$element_cast@VCMetadataElement@@@@YGPAVCMetadataElement@@PAVElement@DirectUI@@@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z @ 0x69BECD4F (-s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z.c)
 */

HRESULT __thiscall CPreviewTitleAreaWorkItem::_AddTitleRow(
        struct DirectUI::Element **this,
        const struct _tagpropertykey *propkey,
        const struct tagPROPVARIANT *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct IUnknown *a6)
{
  HRESULT v7; // edi
  int v8; // eax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // eax
  IUnknown **v11; // edi
  int v12; // ecx
  struct DirectUI::Element *v14; // [esp-Ch] [ebp-34h]
  const struct _GUID *v15; // [esp+0h] [ebp-28h]
  struct DirectUI::DUIXmlParser *v16; // [esp+4h] [ebp-24h]
  void *ppv; // [esp+18h] [ebp-10h] BYREF
  struct DirectUI::Element *v18; // [esp+1Ch] [ebp-Ch] BYREF
  struct IUnknown *v19; // [esp+20h] [ebp-8h] BYREF

  v19 = a6;
  v7 = PSGetPropertyDescription(propkey, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v7 >= 0 )
  {
    if ( operator==(propkey, &PKEY_FileCount) )
    {
      v8 = s_FillPreviewPaneCount(this[24], this[19], this[25], (DirectUI::DUIXmlParser *)v19, (unsigned int)v15, v16);
    }
    else
    {
      v14 = this[19];
      v18 = 0;
      v7 = DirectUI::DUIXmlParser::CreateElement((DirectUI::DUIXmlParser *)v19, a4, 0, v14, 0, &v18);
      if ( v7 < 0 )
      {
LABEL_11:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        return v7;
      }
      DirectUI::Element::Add(this[19], v18);
      v9 = StrToID(a5);
      Descendent = DirectUI::Element::FindDescendent(v18, v9);
      v11 = (IUnknown **)element_cast<CMetadataElement>(Descendent);
      if ( !v11 )
      {
        v7 = -2147467259;
        goto LABEL_11;
      }
      if ( CreatePropertyValue(
             &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
             (const struct _tagpropertykey *)&v19,
             v15,
             (void **)v16) >= 0 )
      {
        CMetadataElement::SetCurrentValue(v11, v19);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v19->Release)(v19->Release, v19);
      }
      v8 = CMetadataElement::InitializeForDisplay((int)v11, (IUnknown *)ppv, 0, v12, 0);
    }
    v7 = v8;
    goto LABEL_11;
  }
  return v7;
}

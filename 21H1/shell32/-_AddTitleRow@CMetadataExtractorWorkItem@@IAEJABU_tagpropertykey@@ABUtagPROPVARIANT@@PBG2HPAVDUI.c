/*
 * XREFs of ?_AddTitleRow@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2HPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB5BC
 * Callers:
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IAEKHKPBG0PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB473 (-_AddTitle@CMetadataExtractorWorkItem@@IAEKHKPBG0PAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QAEJPAUIPropertyDescription@@W4CONTROLTYPE@1@ABU_GUID@@_N@Z @ 0x698BCA16 (-InitializeForDisplay@CMetadataElement@@QAEJPAUIPropertyDescription@@W4CONTROLTYPE@1@ABU_GUID@@_.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z @ 0x698BEBEC (-SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z @ 0x69BECD4F (-s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z.c)
 */

HRESULT __thiscall CMetadataExtractorWorkItem::_AddTitleRow(
        struct DirectUI::Element **this,
        const struct _tagpropertykey *propkey,
        const struct tagPROPVARIANT *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6,
        struct IUnknown *a7)
{
  HRESULT v8; // edi
  int v9; // eax
  unsigned __int16 v10; // ax
  IUnknown **Descendent; // edi
  int v12; // ecx
  struct DirectUI::Element *v14; // [esp-Ch] [ebp-34h]
  const struct _GUID *v15; // [esp+0h] [ebp-28h]
  struct DirectUI::DUIXmlParser *v16; // [esp+4h] [ebp-24h]
  void *ppv; // [esp+18h] [ebp-10h] BYREF
  struct DirectUI::Element *v18; // [esp+1Ch] [ebp-Ch] BYREF
  struct IUnknown *v19; // [esp+20h] [ebp-8h] BYREF

  v19 = a7;
  v8 = PSGetPropertyDescription(propkey, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v8 >= 0 )
  {
    if ( propkey->pid == 12 && IsEqualGUID(v15, (const struct _GUID *)v16) )
    {
      v9 = s_FillPreviewPaneCount(this[27], (unsigned int)v19, (unsigned int)v15, v16);
    }
    else
    {
      v14 = this[21];
      v18 = 0;
      v8 = DirectUI::DUIXmlParser::CreateElement((DirectUI::DUIXmlParser *)v19, a4, 0, v14, 0, &v18);
      if ( v8 < 0 )
      {
LABEL_14:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        return v8;
      }
      DirectUI::Element::Add(this[21], v18);
      v10 = StrToID(a5);
      Descendent = (IUnknown **)DirectUI::Element::FindDescendent(v18, v10);
      if ( !Descendent )
      {
        v8 = -2147467259;
        goto LABEL_14;
      }
      if ( !a6 )
        this[18] = (struct DirectUI::Element *)1;
      if ( CreatePropertyValue(
             &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
             (const struct _tagpropertykey *)&v19,
             v15,
             (void **)v16) >= 0 )
      {
        CMetadataElement::SetCurrentValue(Descendent, v19);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v19->Release)(v19->Release, v19);
      }
      v9 = CMetadataElement::InitializeForDisplay(
             (int)Descendent,
             (IUnknown *)ppv,
             a6 == 0,
             v12,
             (unsigned int)this[27] > 1);
    }
    v8 = v9;
    goto LABEL_14;
  }
  return v8;
}

/*
 * XREFs of ?s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@Z @ 0x698BC53D
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AAEJXZ @ 0x698BC34D (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AAEJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UAGJXZ @ 0x69BEA640 (-Dispatch@CMetadataExtractorWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QAEJPAUIPropertyDescription@@W4CONTROLTYPE@1@ABU_GUID@@_N@Z @ 0x698BCA16 (-InitializeForDisplay@CMetadataElement@@QAEJPAUIPropertyDescription@@W4CONTROLTYPE@1@ABU_GUID@@_.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?Release@CPropertyValue@@UAGKXZ @ 0x698BE560 (-Release@CPropertyValue@@UAGKXZ.c)
 *     ?SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z @ 0x698BEBEC (-SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z.c)
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x698E1E6D (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge s_AddRow@<eax>(
        const PROPERTYKEY *a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5,
        int a6,
        struct DirectUI::DUIXmlParser *a7,
        bool a8)
{
  HRESULT Element; // edi
  struct DirectUI::Element *v10; // ebx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // esi
  unsigned __int16 v13; // ax
  CMetadataElement *v14; // eax
  CMetadataElement *v15; // esi
  int v16; // ecx
  unsigned int (__stdcall *v17)(CPropertyValue *__hidden); // esi
  const struct _GUID *v19; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v20; // [esp+0h] [ebp-2Ch]
  void **v21; // [esp+4h] [ebp-28h]
  HINSTANCE v22; // [esp+4h] [ebp-28h]
  struct _tagpropertykey v24; // [esp+18h] [ebp-14h] BYREF

  *(_DWORD *)&v24.fmtid.Data4[4] = a1;
  Element = PSGetPropertyDescription(a1, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&v24.fmtid.Data2);
  if ( Element >= 0 )
  {
    Element = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int8 *))(**(_DWORD **)&v24.fmtid.Data2 + 24))(
                *(_DWORD *)(**(_DWORD **)&v24.fmtid.Data2 + 24),
                *(_DWORD *)&v24.fmtid.Data2,
                v24.fmtid.Data4);
    if ( Element >= 0 )
    {
      Element = CreatePropertyValue(
                  (const struct tagPROPVARIANT *)&_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v24,
                  v19,
                  v21);
      if ( Element >= 0 )
      {
        *(_DWORD *)&v24.fmtid.Data4[4] = 0;
        Element = DirectUI::DUIXmlParser::CreateElement(
                    (DirectUI::DUIXmlParser *)a5,
                    L"PreviewMetadataRow",
                    0,
                    a2,
                    0,
                    (struct DirectUI::Element **)&v24.fmtid.Data4[4]);
        if ( Element >= 0 )
        {
          DirectUI::Element::Add(a2, *(struct DirectUI::Element **)&v24.fmtid.Data4[4]);
          v10 = (struct DirectUI::Element *)ShellConstructMessageStringW(g_hinst, 16925, v24.fmtid.Data4[0]);
          if ( v10 )
          {
            v11 = StrToID(L"PreviewMetadataLabel");
            Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)&v24.fmtid.Data4[4], v11);
            if ( Descendent )
            {
              DUI_SetElementStringProperty(v10, 0, v20, v22);
              DirectUI::Element::SetAccDesc(Descendent, *(const unsigned __int16 **)v24.fmtid.Data4);
              DirectUI::Element::SetAccessible(Descendent, 1);
              DirectUI::Element::SetAccName(Descendent, *(const unsigned __int16 **)v24.fmtid.Data4);
              DirectUI::Element::SetAccRole(Descendent, 41);
              DirectUI::Element::SetAccState(Descendent, 64);
            }
            v13 = StrToID(L"PreviewMetadataControl");
            v14 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)&v24.fmtid.Data4[4], v13);
            v15 = v14;
            if ( v14 )
            {
              CMetadataElement::SetCurrentValue(v14, (struct IUnknown *)v24.fmtid.Data1);
              Element = CMetadataElement::InitializeForDisplay(
                          v15,
                          *(_DWORD *)&v24.fmtid.Data2,
                          (unsigned __int8)a4 ^ 1,
                          v16,
                          a6);
              if ( Element < 0 )
              {
                DirectUI::Element::Remove(a2, *(struct DirectUI::Element **)&v24.fmtid.Data4[4]);
                DirectUI::Element::Destroy(*(DirectUI::Element **)&v24.fmtid.Data4[4], 1);
              }
            }
            LocalFree(v10);
          }
          else
          {
            Element = -2147024882;
          }
        }
        v17 = *(unsigned int (__stdcall **)(CPropertyValue *__hidden))(*(_DWORD *)v24.fmtid.Data1 + 8);
        if ( v17 == CPropertyValue::Release )
          CPropertyValue::Release((CPropertyValue *)v24.fmtid.Data1);
        else
          ((void (__thiscall *)(_DWORD, unsigned int))v17)(*(_DWORD *)(*(_DWORD *)v24.fmtid.Data1 + 8), v24.fmtid.Data1);
      }
      CoTaskMemFree(*(LPVOID *)v24.fmtid.Data4);
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&v24.fmtid.Data2 + 8))(
      *(_DWORD *)(**(_DWORD **)&v24.fmtid.Data2 + 8),
      *(_DWORD *)&v24.fmtid.Data2);
  }
  return Element;
}

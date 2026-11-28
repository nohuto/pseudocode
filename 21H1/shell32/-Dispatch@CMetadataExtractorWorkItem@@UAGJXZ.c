/*
 * XREFs of ?Dispatch@CMetadataExtractorWorkItem@@UAGJXZ @ 0x69BEA640
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@Z @ 0x698BC53D (-s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@.c)
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IAEJXZ @ 0x698EBA90 (-_ClearPreviewPane@CPreviewMetadataInner@@IAEJXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?_AddSaveCancel@CMetadataExtractorWorkItem@@IAEJPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB2E5 (-_AddSaveCancel@CMetadataExtractorWorkItem@@IAEJPAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IAEJPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB422 (-_AddSpacer@CMetadataExtractorWorkItem@@IAEJPAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IAEKHKPBG0PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB473 (-_AddTitle@CMetadataExtractorWorkItem@@IAEKHKPBG0PAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AAEXPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEBA54 (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AAEXPAVDUIXmlParser@DirectUI@@@Z.c)
 */

HRESULT __stdcall CMetadataExtractorWorkItem::Dispatch(CMetadataExtractorWorkItem *this)
{
  HRESULT Site; // esi
  DirectUI::Element *v2; // ecx
  int v3; // ecx
  int v4; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int *); // ecx
  bool v6; // zf
  signed int v7; // ecx
  unsigned int v8; // eax
  signed int i; // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, unsigned int, PROPERTYKEY *); // ecx
  int (__thiscall *v11)(_DWORD, _DWORD, PROPERTYKEY *, PROPVARIANT *, int *); // ecx
  bool v12; // zf
  unsigned int v13; // eax
  int v14; // ecx
  struct DirectUI::DUIXmlParser *v16; // [esp+0h] [ebp-68h]
  bool v17; // [esp+4h] [ebp-64h]
  int v18; // [esp+10h] [ebp-58h]
  unsigned int v19; // [esp+14h] [ebp-54h]
  void *ppv; // [esp+18h] [ebp-50h] BYREF
  struct _tagpropertykey *v21; // [esp+1Ch] [ebp-4Ch] BYREF
  struct tagPROPVARIANT *v22; // [esp+20h] [ebp-48h] BYREF
  PROPERTYKEY v23; // [esp+24h] [ebp-44h] BYREF
  int v24; // [esp+38h] [ebp-30h] BYREF
  DirectUI::Element *v25; // [esp+3Ch] [ebp-2Ch]
  unsigned int v26; // [esp+40h] [ebp-28h] BYREF
  unsigned int v27; // [esp+44h] [ebp-24h] BYREF
  PROPVARIANT pvar; // [esp+48h] [ebp-20h] BYREF
  int v29; // [esp+64h] [ebp-4h]

  Site = -2147467259;
  v2 = (DirectUI::Element *)*((_DWORD *)this + 21);
  if ( !v2 || *((_DWORD *)v2 + 41) == 1 )
    return Site;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v2,
      (const EVENT_DESCRIPTOR *)PreviewPane_MetadataExtractorDispatch_Start,
      (int)v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pvar);
    v2 = (DirectUI::Element *)*((_DWORD *)this + 21);
  }
  v26 = 0;
  v25 = v2;
  DirectUI::Element::StartDefer(v2, &v26);
  v29 = 0;
  if ( *((_DWORD *)this + 12) )
  {
    if ( CPreviewMetadataInner::_ClearPreviewPane(*((CPreviewMetadataInner **)this + 21)) >= 0 )
    {
      Site = IUnknown_GetSite(
               *((_DWORD *)this + 21) != 0 ? (IUnknown *)(*((_DWORD *)this + 21) + 136) : 0,
               &_GUID_00000000_0000_0000_c000_000000000046,
               &ppv);
      if ( Site >= 0 )
      {
        v18 = DUI_CreateParserFromResource(g_hinst, 8, 1, v3, 0, &v22);
        if ( v18 < 0 )
        {
LABEL_33:
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          Site = v18;
          goto LABEL_34;
        }
        v4 = *((_DWORD *)this + 21);
        IUnknown_Set((IUnknown **)(v4 + 180), *((IUnknown **)this + 25));
        IUnknown_Set((IUnknown **)(v4 + 184), 0);
        v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 14) + 12);
        v18 = v5(v5, *((_DWORD *)this + 14), &v27);
        if ( v18 >= 0 )
        {
          v6 = v27 == 0;
          if ( (int)v27 > 0 )
          {
            v7 = CMetadataExtractorWorkItem::_AddTitle(
                   this,
                   *((_DWORD *)this + 13) != 0,
                   0,
                   L"PreviewMetadataTitle",
                   L"PreviewMetadataTitleControl",
                   (struct DirectUI::DUIXmlParser *)v22);
            v8 = v27;
            if ( v7 < (int)v27 )
            {
              for ( i = CMetadataExtractorWorkItem::_AddTitle(
                          this,
                          *((_DWORD *)this + 13) > 1u,
                          v7,
                          L"PreviewMetadataSubTitle",
                          L"PreviewMetadataSubTitleControl",
                          (struct DirectUI::DUIXmlParser *)v22); ; i = v19 + 1 )
              {
                v8 = v27;
                v19 = i;
                if ( i >= (int)v27 )
                  break;
                v10 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, PROPERTYKEY *))(**((_DWORD **)this + 14) + 16);
                if ( v10(v10, *((_DWORD *)this + 14), v19, &v23) >= 0 )
                {
                  v11 = *(int (__thiscall **)(_DWORD, _DWORD, PROPERTYKEY *, PROPVARIANT *, int *))(**((_DWORD **)this + 12)
                                                                                                  + 36);
                  if ( v11(v11, *((_DWORD *)this + 12), &v23, &pvar, &v24) >= 0 )
                  {
                    if ( v24 == 3 || *((_DWORD *)this + 17) == 1 )
                    {
                      LOBYTE(v21) = 1;
                    }
                    else
                    {
                      LOBYTE(v21) = 0;
                      *((_DWORD *)this + 18) = 1;
                    }
                    s_AddRow(
                      &v23,
                      *((struct DirectUI::Element **)this + 21),
                      (struct DirectUI::Element *)&pvar,
                      v21,
                      v22,
                      *((_DWORD *)this + 27) > 1u,
                      v16,
                      v17);
                    PropVariantClear(&pvar);
                  }
                }
              }
            }
            v6 = v8 == 0;
          }
          if ( v6 )
          {
            v12 = *((_DWORD *)this + 27) == 0;
            if ( *((_DWORD *)this + 27) )
              goto LABEL_29;
            if ( !*((_DWORD *)this + 29) )
            {
              v21 = 0;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(
                          (DirectUI::DUIXmlParser *)v22,
                          L"PreviewSelectionInvatation",
                          0,
                          *((struct DirectUI::Element **)this + 21),
                          0,
                          (struct DirectUI::Element **)&v21) >= 0 )
                DirectUI::Element::Add(*((DirectUI::Element **)this + 21), (struct DirectUI::Element *)v21);
            }
          }
        }
        v12 = *((_DWORD *)this + 27) == 0;
LABEL_29:
        if ( !v12 && *((_DWORD *)this + 18) )
          CMetadataExtractorWorkItem::_AddSaveCancel(this, (struct DirectUI::DUIXmlParser *)v22);
        CMetadataExtractorWorkItem::_AddSpacer(this, (struct DirectUI::DUIXmlParser *)v22);
        CMetadataExtractorWorkItem::_DisplayUSB3Info(this, (struct DirectUI::DUIXmlParser *)v22);
        DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v22);
        goto LABEL_33;
      }
    }
  }
LABEL_34:
  v13 = v26;
  if ( v26 )
  {
    DirectUI::Element::EndDefer(v25, v26);
    v13 = 0;
    v26 = 0;
  }
  LOBYTE(v3) = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)PreviewPane_UpdateSelection_Stop,
      *((_DWORD *)this + 26));
    LOBYTE(v14) = Microsoft_Windows_Shell_CoreEnableBits;
    v13 = v26;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v14,
        (const EVENT_DESCRIPTOR *)PreviewPane_MetadataExtractorDispatch_Stop,
        v14,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v23.fmtid.Data2);
      v13 = v26;
    }
  }
  v29 = 1;
  if ( v13 )
    DirectUI::Element::EndDefer(v25, v13);
  return Site;
}

/*
 * XREFs of ?Dispatch@CPreviewTitleAreaWorkItem@@UAGJXZ @ 0x69BED1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z @ 0x69BECD4F (-s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IAEJPAVElement@DirectUI@@PBGPAVDUIXmlParser@3@@Z @ 0x69BED93C (-_AddSpacer@CPreviewTitleAreaWorkItem@@IAEJPAVElement@DirectUI@@PBGPAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IAEK_NKHPBG11PAVDUIXmlParser@DirectUI@@@Z @ 0x69BED9B3 (-_AddTitle@CPreviewTitleAreaWorkItem@@IAEK_NKHPBG11PAVDUIXmlParser@DirectUI@@@Z.c)
 */

HRESULT __stdcall CPreviewTitleAreaWorkItem::Dispatch(CPreviewTitleAreaWorkItem *this)
{
  HRESULT Site; // esi
  DirectUI::Element *v2; // ecx
  int v3; // ecx
  int v4; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int *); // ecx
  unsigned int v6; // eax
  CPreviewTitleAreaWorkItem *v7; // ecx
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-58h]
  struct DirectUI::DUIXmlParser *v12; // [esp+4h] [ebp-54h]
  int v13; // [esp+10h] [ebp-48h]
  void *ppv; // [esp+14h] [ebp-44h] BYREF
  struct DirectUI::DUIXmlParser *v15; // [esp+18h] [ebp-40h] BYREF
  unsigned int v16; // [esp+1Ch] [ebp-3Ch] BYREF
  DirectUI::Element *v17; // [esp+20h] [ebp-38h]
  unsigned int v18; // [esp+24h] [ebp-34h] BYREF
  _BYTE v19[16]; // [esp+28h] [ebp-30h] BYREF
  _BYTE v20[28]; // [esp+38h] [ebp-20h] BYREF
  int v21; // [esp+54h] [ebp-4h]

  Site = -2147467259;
  v2 = (DirectUI::Element *)*((_DWORD *)this + 19);
  if ( v2 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (int)v2,
        (const EVENT_DESCRIPTOR *)PreviewPane_MetadataExtractorDispatch_Start,
        (int)v2,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v20);
      v2 = (DirectUI::Element *)*((_DWORD *)this + 19);
    }
    v18 = 0;
    v17 = v2;
    DirectUI::Element::StartDefer(v2, &v18);
    v21 = 0;
    if ( *((_DWORD *)this + 12) )
    {
      DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 19), 1);
      Site = IUnknown_GetSite(
               *((_DWORD *)this + 19) != 0 ? (IUnknown *)(*((_DWORD *)this + 19) + 136) : 0,
               &_GUID_00000000_0000_0000_c000_000000000046,
               &ppv);
      if ( Site >= 0 )
      {
        v13 = DUI_CreateParserFromResource(g_hinst, 65, 1, v3, 0, &v15);
        if ( v13 >= 0 )
        {
          v4 = *((_DWORD *)this + 19);
          IUnknown_Set((IUnknown **)(v4 + 176), *((IUnknown **)this + 23));
          IUnknown_Set((IUnknown **)(v4 + 180), 0);
          v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 14) + 12);
          v13 = v5(v5, *((_DWORD *)this + 14), &v16);
          if ( v13 >= 0 )
          {
            if ( *((_DWORD *)this + 25) == 1 )
            {
              v6 = CPreviewTitleAreaWorkItem::_AddTitle(
                     this,
                     *((_DWORD *)this + 13) != 0,
                     0,
                     v16,
                     L"PreviewTitle",
                     L"PreviewTitleControl",
                     L"PreviewTitleSpacer",
                     v15);
              CPreviewTitleAreaWorkItem::_AddTitle(
                this,
                *((_DWORD *)this + 13) > 1u,
                v6,
                v16,
                L"PreviewSubTitle",
                L"PreviewSubTitleControl",
                L"PreviewSubTitleSpacer",
                v15);
            }
            else
            {
              v13 = s_FillPreviewPaneCount(
                      *((struct DirectUI::Element **)this + 24),
                      *((struct DirectUI::Element **)this + 19),
                      *((struct DirectUI::Element **)this + 25),
                      v15,
                      v11,
                      v12);
              if ( v13 >= 0 )
                CPreviewTitleAreaWorkItem::_AddSpacer(
                  v7,
                  *((struct DirectUI::Element **)this + 19),
                  L"PreviewSubTitleSpacer",
                  v15);
            }
          }
          DirectUI::DUIXmlParser::Destroy(v15);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        Site = v13;
      }
    }
    v8 = v18;
    if ( v18 )
    {
      DirectUI::Element::EndDefer(v17, v18);
      v8 = 0;
      v18 = 0;
    }
    LOBYTE(v3) = Microsoft_Windows_Shell_CoreEnableBits;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)PreviewPane_UpdateSelection_Stop,
        *((_DWORD *)this + 24));
      LOBYTE(v9) = Microsoft_Windows_Shell_CoreEnableBits;
      v8 = v18;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          v9,
          (const EVENT_DESCRIPTOR *)PreviewPane_MetadataExtractorDispatch_Stop,
          v9,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v19);
        v8 = v18;
      }
    }
    v21 = 1;
    if ( v8 )
      DirectUI::Element::EndDefer(v17, v8);
  }
  return Site;
}

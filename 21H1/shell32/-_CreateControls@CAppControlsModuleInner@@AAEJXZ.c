/*
 * XREFs of ?_CreateControls@CAppControlsModuleInner@@AAEJXZ @ 0x698DDE91
 * Callers:
 *     ?SetSite@CAppControlsModuleInner@@QAEJPAUIUnknown@@@Z @ 0x698DDB84 (-SetSite@CAppControlsModuleInner@@QAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QAEJPAUIAppControl@@@Z @ 0x698DE117 (-SetAppControl@CCIDGroupControl@@QAEJPAUIAppControl@@@Z.c)
 *     ?SetAppControl@CAppControlHost@@QAEJPAUIAppControl@@@Z @ 0x698DE163 (-SetAppControl@CAppControlHost@@QAEJPAUIAppControl@@@Z.c)
 *     ?Create@CAppControlHost@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DE1B9 (-Create@CAppControlHost@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QAEJPBG@Z @ 0x698DE344 (-SetLabelId@CCIDGroupControl@@QAEJPBG@Z.c)
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall CAppControlsModuleInner::_CreateControls@<eax>(IUnknown **this@<ecx>, int a2@<edi>)
{
  struct DirectUI::Element *v3; // edi
  int v4; // ecx
  HRESULT v5; // esi
  int v6; // ecx
  int v7; // ecx
  CAppControlHost *v8; // edi
  unsigned __int16 v9; // ax
  unsigned __int16 v11; // ax
  ULONG_PTR v12; // [esp-4h] [ebp-4Ch]
  CAppControlHost *v14; // [esp-4h] [ebp-4Ch]
  struct DirectUI::Element **v15; // [esp+4h] [ebp-44h]
  DirectUI::Element *Descendent; // [esp+8h] [ebp-40h]
  int v17; // [esp+Ch] [ebp-3Ch]
  IUnknown **v18; // [esp+10h] [ebp-38h]
  void *ppvOut; // [esp+14h] [ebp-34h] BYREF
  void *v20; // [esp+18h] [ebp-30h] BYREF
  DirectUI::DUIXmlParser *v21; // [esp+1Ch] [ebp-2Ch] BYREF
  DirectUI::DUIXmlParser *v22; // [esp+20h] [ebp-28h] BYREF
  CCIDGroupControl *v23; // [esp+24h] [ebp-24h] BYREF
  struct IAppControl *v24; // [esp+28h] [ebp-20h] BYREF
  CAppControlHost *v25; // [esp+2Ch] [ebp-1Ch] BYREF
  ULONG_PTR ulCookie[2]; // [esp+30h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, 1, (char *)ulCookie + 4);
  LODWORD(ulCookie[0]) = 0;
  SHActivateContext(ulCookie);
  v3 = (struct DirectUI::Element *)this;
  v18 = this;
  v5 = IUnknown_QueryService(
         this[34],
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut);
  if ( v5 < 0 )
    goto LABEL_25;
  v17 = (*(int (__thiscall **)(_DWORD, void *, void **, int))(*(_DWORD *)ppvOut + 40))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 40),
          ppvOut,
          &v20,
          a2);
  if ( v17 < 0 )
    goto LABEL_24;
  v17 = DUI_CreateParserFromResource(g_hinst, 25, 1, v6, 0, &v21);
  if ( v17 < 0 )
    goto LABEL_23;
  v17 = DUI_CreateParserFromResource(g_hinst, 26, 1, v7, 0, &v22);
  if ( v17 < 0 )
    goto LABEL_22;
  while ( (*(int (__thiscall **)(_DWORD, void *, int, struct IAppControl **, _DWORD))(*(_DWORD *)v20 + 12))(
            *(_DWORD *)(*(_DWORD *)v20 + 12),
            v20,
            1,
            &v24,
            0) >= 0 )
  {
    v25 = 0;
    if ( (*(int (__thiscall **)(_DWORD, struct IAppControl *))(*(_DWORD *)v24 + 32))(
           *(_DWORD *)(*(_DWORD *)v24 + 32),
           v24) )
    {
      v3 = (struct DirectUI::Element *)this;
      v25 = (CAppControlHost *)1;
      v18 = this;
    }
    if ( (*(int (__thiscall **)(_DWORD, struct IAppControl *))(*(_DWORD *)v24 + 28))(
           *(_DWORD *)(*(_DWORD *)v24 + 28),
           v24) )
    {
      if ( v25 )
      {
        v25 = 0;
        DirectUI::DUIXmlParser::CreateElement(v22, L"cidhostedcontrol", 0, v3, 0, &v25);
        if ( v25 )
        {
          v11 = StrToID(L"ControlHost");
          Descendent = DirectUI::Element::FindDescendent(v25, v11);
          if ( CAppControlHost::SetAppControl(Descendent, v24) >= 0 )
          {
            if ( !(*(int (__thiscall **)(_DWORD, struct IAppControl *))(*(_DWORD *)v24 + 36))(
                    *(_DWORD *)(*(_DWORD *)v24 + 36),
                    v24) )
              DirectUI::Element::SetLayoutPos(v25, 0);
            if ( (*(int (__thiscall **)(_DWORD, struct IAppControl *))(*(_DWORD *)v24 + 40))(
                   *(_DWORD *)(*(_DWORD *)v24 + 40),
                   v24) == 1 )
              DirectUI::Element::SetActive(Descendent, 0);
            v14 = v25;
            goto LABEL_17;
          }
          DirectUI::Element::Destroy(v25, 1);
        }
      }
      else
      {
        v25 = 0;
        if ( CAppControlHost::Create((struct DirectUI::Element *)&v25, (unsigned int *)HIDWORD(v12), v15) < 0 )
          goto LABEL_18;
        v8 = v25;
        if ( CAppControlHost::SetAppControl(v25, v24) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, struct IAppControl *))(*(_DWORD *)v24 + 40))(
                 *(_DWORD *)(*(_DWORD *)v24 + 40),
                 v24) == 1 )
            DirectUI::Element::SetActive(v8, 0);
          DirectUI::Element::SetAbsorbsShortcut(v8, 1);
          v14 = v8;
          v3 = (struct DirectUI::Element *)v18;
LABEL_17:
          DirectUI::Element::Add(v3, v14);
          goto LABEL_18;
        }
        DirectUI::Element::Destroy(v8, 1);
        v3 = (struct DirectUI::Element *)v18;
      }
    }
    else
    {
      v23 = 0;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  v21,
                  L"cidvisualgroup",
                  0,
                  (struct DirectUI::Element *)this,
                  0,
                  &v23) >= 0 )
      {
        CCIDGroupControl::SetAppControl(v23, v24);
        CCIDGroupControl::SetLabelId(v23, L"Label");
        v9 = StrToID(L"Group");
        v3 = DirectUI::Element::FindDescendent(v23, v9);
        v18 = (IUnknown **)v3;
        DirectUI::Element::Add((DirectUI::Element *)this, v23);
      }
    }
LABEL_18:
    (*(void (__thiscall **)(_DWORD, struct IAppControl *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
  }
  DirectUI::DUIXmlParser::Destroy(v22);
LABEL_22:
  DirectUI::DUIXmlParser::Destroy(v21);
LABEL_23:
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
LABEL_24:
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  v5 = v17;
LABEL_25:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, 1, (char *)ulCookie + 4);
  DirectUI::Element::AddListener(
    (DirectUI::Element *)this,
    this != 0 ? (struct DirectUI::IElementListener *)(this + 33) : 0);
  if ( LODWORD(ulCookie[0]) )
  {
    LODWORD(v12) = ulCookie[0];
    DeactivateActCtx(0, v12);
  }
  return v5;
}

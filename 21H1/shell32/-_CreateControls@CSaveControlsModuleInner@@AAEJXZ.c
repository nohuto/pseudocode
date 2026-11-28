/*
 * XREFs of ?_CreateControls@CSaveControlsModuleInner@@AAEJXZ @ 0x698DDBC8
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QAEJPAUIUnknown@@@Z @ 0x698DD8BF (-SetSite@CSaveControlsModuleInner@@QAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QAEJPAUIAppControl@@@Z @ 0x698DE117 (-SetAppControl@CCIDGroupControl@@QAEJPAUIAppControl@@@Z.c)
 *     ?SetAppControl@CAppControlHost@@QAEJPAUIAppControl@@@Z @ 0x698DE163 (-SetAppControl@CAppControlHost@@QAEJPAUIAppControl@@@Z.c)
 *     ??$element_cast@VCAppControlHost@@@@YGPAVCAppControlHost@@PAVElement@DirectUI@@@Z @ 0x698DE2EF (--$element_cast@VCAppControlHost@@@@YGPAVCAppControlHost@@PAVElement@DirectUI@@@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QAEJPBG@Z @ 0x698DE344 (-SetLabelId@CCIDGroupControl@@QAEJPBG@Z.c)
 *     ?SetControlId@CCIDGroupControl@@QAEJPBG@Z @ 0x698DE3DE (-SetControlId@CCIDGroupControl@@QAEJPBG@Z.c)
 *     ??$element_cast@VCCIDGroupControl@@@@YGPAVCCIDGroupControl@@PAVElement@DirectUI@@@Z @ 0x698DE426 (--$element_cast@VCCIDGroupControl@@@@YGPAVCCIDGroupControl@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CSaveControlsModuleInner::_CreateControls(IUnknown **this)
{
  HWND *v2; // ebx
  HRESULT v3; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // eax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // eax
  CCIDGroupControl *v9; // esi
  struct IAppControl *v10; // eax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // eax
  DirectUI::Element *v13; // eax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // eax
  CCIDGroupControl *v16; // esi
  int (__thiscall *v17)(_DWORD, void *, char *); // esi
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // eax
  CAppControlHost *v20; // esi
  ULONG_PTR v22; // [esp-4h] [ebp-48h]
  CAppControlHost *v23; // [esp+10h] [ebp-34h]
  int v24; // [esp+14h] [ebp-30h]
  DirectUI::DUIXmlParser *v25; // [esp+18h] [ebp-2Ch] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-28h] BYREF
  struct DirectUI::Element *v27; // [esp+20h] [ebp-24h] BYREF
  struct IAppControl *v28; // [esp+24h] [ebp-20h] BYREF
  unsigned int v29; // [esp+28h] [ebp-1Ch] BYREF
  ULONG_PTR ulCookie[2]; // [esp+2Ch] [ebp-18h] BYREF
  int v31; // [esp+40h] [ebp-4h]

  v2 = 0;
  v24 = 1;
  v3 = DUI_CreateParserFromResource(g_hinst, 26, 1, this, 0, &v25);
  if ( v3 >= 0 )
  {
    v27 = 0;
    DirectUI::DUIXmlParser::CreateElement(v25, L"CIDSaveControls", 0, (struct DirectUI::Element *)this, 0, &v27);
    LODWORD(ulCookie[0]) = 0;
    SHActivateContext(ulCookie);
    v3 = IUnknown_QueryService(
           this[33],
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut);
    if ( v3 >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 20))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 20),
             ppvOut,
             &v29) < 0
        || (v29 & 0x2000) == 0 )
      {
        v24 = 0;
      }
      if ( (*(int (__thiscall **)(_DWORD, void *, struct IAppControl **))(*(_DWORD *)ppvOut + 60))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 60),
             ppvOut,
             &v28) >= 0 )
      {
        v4 = StrToID(L"FileNameControlHost");
        Descendent = DirectUI::Element::FindDescendent(v27, v4);
        v6 = (DirectUI::Element *)element_cast<CAppControlHost>(Descendent);
        v2 = (HWND *)v6;
        if ( v24 )
          DirectUI::Element::SetDirection(v6, 0);
        v7 = StrToID(L"SaveDialogFileName");
        v8 = DirectUI::Element::FindDescendent(v27, v7);
        v9 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v8);
        if ( CAppControlHost::SetAppControl((CAppControlHost *)v2, v28) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v9, v28);
          CCIDGroupControl::SetLabelId(v9, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId(v9, L"FileNameControlHost");
        }
        v10 = v28;
        this[34] = (IUnknown *)v2;
        (*(void (__thiscall **)(_DWORD, struct IAppControl *))(*(_DWORD *)v10 + 8))(
          *(_DWORD *)(*(_DWORD *)v10 + 8),
          v10);
      }
      if ( (*(int (__thiscall **)(_DWORD, void *, struct IAppControl **))(*(_DWORD *)ppvOut + 56))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 56),
             ppvOut,
             &v28) >= 0 )
      {
        v11 = StrToID(L"FileTypeControlHost");
        v12 = DirectUI::Element::FindDescendent(v27, v11);
        v13 = (DirectUI::Element *)element_cast<CAppControlHost>(v12);
        v23 = v13;
        if ( v24 )
          DirectUI::Element::SetDirection(v13, 0);
        v14 = StrToID(L"SaveDialogFileType");
        v15 = DirectUI::Element::FindDescendent(v27, v14);
        v16 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v15);
        if ( CAppControlHost::SetAppControl(v23, v28) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v16, v28);
          CCIDGroupControl::SetLabelId(v16, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId(v16, L"FileTypeControlHost");
        }
        this[35] = (IUnknown *)v23;
        (*(void (__thiscall **)(_DWORD, struct IAppControl *))(*(_DWORD *)v28 + 8))(
          *(_DWORD *)(*(_DWORD *)v28 + 8),
          v28);
      }
      HIDWORD(ulCookie[0]) = 0;
      v31 = 0;
      v17 = *(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)ppvOut + 64);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((char *)ulCookie + 4);
      if ( v17(v17, ppvOut, (char *)ulCookie + 4) >= 0 )
      {
        v18 = StrToID(L"FileProtectionControlHost");
        v19 = DirectUI::Element::FindDescendent(v27, v18);
        v20 = (CAppControlHost *)element_cast<CAppControlHost>(v19);
        CAppControlHost::SetAppControl(v20, (struct IAppControl *)HIDWORD(ulCookie[0]));
        this[36] = (IUnknown *)v20;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      v31 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((char *)ulCookie + 4);
      v3 = DirectUI::Element::Add((DirectUI::Element *)this, v27);
      if ( v3 >= 0 )
        SetFocus(v2[34]);
    }
    if ( LODWORD(ulCookie[0]) )
    {
      LODWORD(v22) = ulCookie[0];
      DeactivateActCtx(0, v22);
    }
    DirectUI::DUIXmlParser::Destroy(v25);
  }
  return v3;
}

/*
 * XREFs of ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ @ 0x10288402 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EDPOpenWith@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013FC0B (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EDPOpenWith@@@details@wil@@QAEX_NW4Report.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YGPAVTouchScrollViewer@DirectUI@@PAVElement@1@@Z @ 0x101CA2D5 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YGPAVTouchScrollViewer@DirectUI@@PAVElement@1@@Z.c)
 *     ??$AppCounts@AAIAAIAAIIAAI@OpenWithDialogActivity@OpenWithTelemetry@@QAEXAAI00$$QAI0@Z @ 0x10282B0F (--$AppCounts@AAIAAIAAIIAAI@OpenWithDialogActivity@OpenWithTelemetry@@QAEXAAI00$$QAI0@Z.c)
 *     ??$element_cast@VAppItemList@@@@YGPAVAppItemList@@PAVElement@DirectUI@@@Z @ 0x102838D4 (--$element_cast@VAppItemList@@@@YGPAVAppItemList@@PAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z @ 0x102838F0 (--$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z.c)
 *     ??$element_cast@VTouchCheckBox@DirectUI@@@@YGPAVTouchCheckBox@DirectUI@@PAVElement@1@@Z @ 0x1028390C (--$element_cast@VTouchCheckBox@DirectUI@@@@YGPAVTouchCheckBox@DirectUI@@PAVElement@1@@Z.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z @ 0x1028490C (-DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@N@Z @ 0x10284971 (-DUI_SetElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@N@Z.c)
 *     ?InitTextScaleFactor@CImmersiveOpenWithUI@@AAEJXZ @ 0x102858E4 (-InitTextScaleFactor@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289D39 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AAEJPAPAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289DAC (-_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z @ 0x1028B390 (-_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69 (-DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 */

HRESULT __thiscall CImmersiveOpenWithUI::_InitializeTopologies(CImmersiveOpenWithUI *this)
{
  HRESULT Instance; // esi
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // eax
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // eax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // eax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // eax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // eax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // eax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // eax
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // eax
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // eax
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // eax
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // ax
  struct DirectUI::Element *v33; // eax
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // eax
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // ax
  struct DirectUI::Element *v38; // eax
  unsigned __int16 v39; // ax
  struct DirectUI::Element *v40; // eax
  int v41; // eax
  int v42; // ecx
  const unsigned __int16 *v43; // ecx
  int (__thiscall *v44)(_DWORD, _DWORD, LPVOID, _DWORD); // ecx
  int v45; // eax
  double v47; // [esp+14h] [ebp-20h]
  double v48; // [esp+14h] [ebp-20h]
  double v49; // [esp+14h] [ebp-20h]
  LPVOID pv; // [esp+20h] [ebp-14h] BYREF
  bool v51[4]; // [esp+24h] [ebp-10h] BYREF
  unsigned __int16 *v52; // [esp+28h] [ebp-Ch] BYREF
  int v53; // [esp+2Ch] [ebp-8h]
  int v54; // [esp+30h] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EDPOpenWith>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_EDPOpenWith>::GetImpl'::`2'::impl,
    1u,
    (int)this,
    (int)this);
  if ( EdpGetIsManaged() )
    *((_DWORD *)this + 77) |= 0x800u;
  if ( *((_DWORD *)this + 35) )
  {
    Instance = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 35);
    Instance = CoCreateInstance(
                 &CLSID_TileElementFactory,
                 0,
                 1u,
                 &_GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32,
                 (LPVOID *)this + 35);
    if ( Instance < 0 )
      return Instance;
  }
  v3 = StrToID(L"ImmersiveOpenWithFlyout");
  *((_DWORD *)this + 12) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v3);
  v4 = StrToID(L"DefaultAppList");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v4);
  *((_DWORD *)this + 25) = element_cast<AppItemList>(Descendent);
  v6 = StrToID(L"DefaultAppText");
  v7 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v6);
  *((_DWORD *)this + 13) = element_cast<DirectUI::RichText>(v7);
  v8 = StrToID(L"DefaultAppSeparator");
  *((_DWORD *)this + 20) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v8);
  v9 = StrToID(L"AppUrlAppsList");
  v10 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v9);
  *((_DWORD *)this + 26) = element_cast<AppItemList>(v10);
  v11 = StrToID(L"AppUrlAppsText");
  v12 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v11);
  *((_DWORD *)this + 14) = element_cast<DirectUI::RichText>(v12);
  v13 = StrToID(L"OtherAppsUrlText");
  v14 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v13);
  *((_DWORD *)this + 18) = element_cast<DirectUI::RichText>(v14);
  v15 = StrToID(L"AppUrlAppsSeparator");
  *((_DWORD *)this + 21) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v15);
  v16 = StrToID(L"MSFTFeaturedAppList");
  v17 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v16);
  *((_DWORD *)this + 27) = element_cast<AppItemList>(v17);
  v18 = StrToID(L"MSFTFeaturedAppText");
  v19 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v18);
  *((_DWORD *)this + 15) = element_cast<DirectUI::RichText>(v19);
  v20 = StrToID(L"MSFTFeaturedAppSeparator");
  *((_DWORD *)this + 22) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v20);
  v21 = StrToID(L"AppUrlBrowserAppList");
  v22 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v21);
  *((_DWORD *)this + 28) = element_cast<AppItemList>(v22);
  v23 = StrToID(L"AppUrlBrowserText");
  v24 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v23);
  *((_DWORD *)this + 16) = element_cast<DirectUI::RichText>(v24);
  v25 = StrToID(L"CallingAppUrlText");
  v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v25);
  *((_DWORD *)this + 19) = element_cast<DirectUI::RichText>(v26);
  v27 = StrToID(L"AppUrlBrowserSeparator");
  *((_DWORD *)this + 23) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v27);
  v28 = StrToID(L"OtherAppsText");
  v29 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v28);
  *((_DWORD *)this + 17) = element_cast<DirectUI::RichText>(v29);
  v30 = StrToID(L"OtherAppsSeparator");
  *((_DWORD *)this + 24) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v30);
  v31 = StrToID(L"ConfirmButton");
  *((_DWORD *)this + 34) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v31);
  v32 = StrToID(L"RecommendedAppsList");
  v33 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v32);
  *((_DWORD *)this + 29) = element_cast<AppItemList>(v33);
  v34 = StrToID(L"OtherAppsList");
  v35 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v34);
  *((_DWORD *)this + 30) = element_cast<AppItemList>(v35);
  v36 = StrToID(L"OptionsButton");
  *((_DWORD *)this + 32) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v36);
  v37 = StrToID(L"OpenwithListScrollViewer");
  v38 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v37);
  *((_DWORD *)this + 65) = element_cast<DirectUI::TouchScrollViewer>(v38);
  v39 = StrToID(L"checkbox");
  v40 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v39);
  *((_DWORD *)this + 33) = element_cast<DirectUI::TouchCheckBox>(v40);
  CImmersiveOpenWithUI::InitTextScaleFactor(this, 0);
  if ( *((_DWORD *)this + 25)
    && *((_DWORD *)this + 27)
    && *((_DWORD *)this + 29)
    && *((_DWORD *)this + 30)
    && *((_DWORD *)this + 26)
    && *((_DWORD *)this + 28) )
  {
    *((_DWORD *)this + 56) = CImmersiveOpenWithUI::_FillListByEnumHandlers(this);
    *(_DWORD *)v51 = *((_DWORD *)this + 50) + *((_DWORD *)this + 54) + *((_DWORD *)this + 51);
    OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &>(
      (_DWORD *)this + 344,
      (int *)this + 56,
      (int *)this + 52,
      (int *)this + 53,
      (int *)v51,
      (int *)this + 55);
    v41 = *((_DWORD *)this + 69);
    if ( (v41 & 1) != 0 && !*((_BYTE *)this + 304) )
    {
      v42 = *((_DWORD *)this + 77);
      if ( (v42 & 0x40) == 0 || (v42 & 0x80u) != 0 )
      {
        *((_DWORD *)this + 77) = v42 | 2;
        v52 = 0;
        v53 = 0;
        v54 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v52);
        v53 = -1;
        v54 = -1;
        if ( CImmersiveOpenWithUI::_GetCheckBoxText(this, (WCHAR *)&v52) >= 0 )
        {
          DUI_SetElementTextAndAccName(0, (const unsigned __int16 *)LODWORD(v47), (HINSTANCE)HIDWORD(v47));
          DUI_SetDescendentElementFontSizeForScaleFactor(
            (int)L"TCB_Label",
            *((DirectUI::Element **)this + 33),
            *((double *)this + 37),
            v48);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v52);
        v41 = *((_DWORD *)this + 69);
      }
    }
    if ( (v41 & 0x18) != 0 )
      *((_DWORD *)this + 77) |= 0x10u;
    pv = 0;
    CoTaskMemFree(0);
    Instance = CImmersiveOpenWithUI::_GetHeadText((const WCHAR **)this, (LPWSTR)&pv);
    if ( Instance >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(
        (struct DirectUI::Element *)pv,
        v43,
        (const unsigned __int16 *)LODWORD(v47),
        (HINSTANCE)HIDWORD(v47));
      DUI_SetDescendentElementFontSizeForScaleFactor(
        (int)L"HeadText",
        *((DirectUI::Element **)this + 11),
        *((double *)this + 37),
        v49);
      v44 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID, _DWORD))(**((_DWORD **)this + 10) + 128);
      Instance = v44(v44, *((_DWORD *)this + 10), pv, 0);
    }
    if ( *((_DWORD *)this + 50) )
      *((_DWORD *)this + 77) |= 0x100u;
    if ( *((_DWORD *)this + 51) )
      *((_DWORD *)this + 77) |= 0x200u;
    if ( (*((_DWORD *)this + 77) & 0x300) != 0 )
      DUI_SetElementFontSizeForScaleFactor(*((DirectUI::Element **)this + 17), *((double *)this + 37));
    if ( *((_DWORD *)this + 50) + *((_DWORD *)this + 54) + *((_DWORD *)this + 51) )
    {
      *((_DWORD *)this + 77) |= 4u;
    }
    else if ( *((_DWORD *)this + 55) )
    {
      v45 = *((_DWORD *)this + 77);
      if ( (v45 & 0x40) == 0 && (*((_BYTE *)this + 276) & 8) == 0 )
        *((_DWORD *)this + 77) = v45 | 8;
    }
    DUI_SetDescendentElementFontSizeForScaleFactor(
      (int)L"OptionsButtonText",
      *((DirectUI::Element **)this + 32),
      *((double *)this + 37),
      v47);
    v51[0] = !*((_DWORD *)this + 50) && (*((_DWORD *)this + 54) + *((_DWORD *)this + 51) || *((_DWORD *)this + 52));
    CImmersiveOpenWithUI::_SetLayout(this, v51[0]);
    CoTaskMemFree(pv);
  }
  return Instance;
}

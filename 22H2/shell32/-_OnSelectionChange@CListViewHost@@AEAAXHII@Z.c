/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800D22C4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804526E4 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005F908 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005FEB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1800D24E0 (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1800D2518 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?IsFolderOptionsSingleClickSettingEnabled@CListViewHost@@AEAA?B_NXZ @ 0x18012F70C (-IsFolderOptionsSingleClickSettingEnabled@CListViewHost@@AEAA-B_NXZ.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA?AW4Variant_DesktopSpotlight@@W4VariantReportingKind@3@_N@Z @ 0x1801304FC (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@.c)
 *     ??$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z @ 0x18013202C (--$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z @ 0x180133330 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18044C6C0 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18044F2B0 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnSelectionChange(
        CListViewHost *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  CSelectionManager *v8; // rcx
  CListViewHost *v9; // rcx
  CListViewHost *v10; // rcx
  __int64 v11; // rsi
  int FocusedGroup; // ebx
  void (__fastcall *v13)(__int64, _QWORD, _QWORD); // rbx
  unsigned int v14; // eax
  unsigned int v15; // r11d
  __int64 v16; // r10
  IUnknown *punk; // [rsp+20h] [rbp-48h] BYREF
  struct IListControlHost *v18; // [rsp+28h] [rbp-40h] BYREF

  punk = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v8 = (CSelectionManager *)*((_QWORD *)this + 112);
      if ( (a4 & 2) != 0 )
      {
        CSelectionManager::SelectItem(v8, (struct IItem *)punk);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
          && !CListViewHost::IsFolderOptionsSingleClickSettingEnabled(v9)
          && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) == 1
          && CListViewHost::IsDesktopSpotlightIcon(this, a2)
          && (*((_DWORD *)this + 258) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1093) = 1;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>();
        }
      }
      else
      {
        CSelectionManager::DeselectItem(v8, (struct IItem *)punk);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
          && !CListViewHost::IsFolderOptionsSingleClickSettingEnabled(v10)
          && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) == 1
          && CListViewHost::IsDesktopSpotlightIcon(this, a2)
          && (*((_DWORD *)this + 258) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1093) = 0;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>();
          KillTimer(*((HWND *)this + 108), 0xDuLL);
        }
      }
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      v11 = *((_QWORD *)this + 112);
      if ( (a4 & 1) != 0 )
      {
        FocusedGroup = CListViewHost::_GetFocusedGroup(this);
        IUnknown_Set((IUnknown **)(v11 + 32), punk);
        *(_DWORD *)(v11 + 40) = FocusedGroup;
      }
      else
      {
        IUnknown_Set((IUnknown **)(v11 + 32), 0LL);
        *(_DWORD *)(v11 + 40) = -1;
      }
    }
    v18 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v18) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v18 + 232LL))(v18);
      v13 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 56LL);
      CListViewHost::_ItemStateToItemFlags(this, a4);
      v14 = CListViewHost::_ItemStateToItemFlags(this, a3);
      v13(v16, v14, v15);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
}

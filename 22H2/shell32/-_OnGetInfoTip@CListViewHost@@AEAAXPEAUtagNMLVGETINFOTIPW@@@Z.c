/*
 * XREFs of ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180452B94
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800355EC (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     SHGetSetSettings @ 0x180043220 (SHGetSetSettings.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsEqualGUID @ 0x180089290 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?SpotlightIconHovered@DesktopIconLayoutTelemetry@@SAXXZ @ 0x180133474 (-SpotlightIconHovered@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E90DC (--1-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CPropVariant@@QEAA@XZ @ 0x180204A4C (--1CPropVariant@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIItem@@XZ @ 0x180290308 (--B-$ComPtrRef@V-$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIItem@@XZ.c)
 *     ?IsCLSID@PropVariant@wil@@QEBA_NXZ @ 0x180363934 (-IsCLSID@PropVariant@wil@@QEBA_NXZ.c)
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z @ 0x18044D160 (-GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x18045191C (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CListViewHost::_OnGetInfoTip(CListViewHost *this, struct tagNMLVGETINFOTIPW *a2)
{
  struct IItem **v4; // r12
  int v5; // esi
  CListViewHost *v6; // rcx
  const unsigned __int16 *pszText; // rbx
  int InfoTipText; // eax
  struct IItem *v9; // rcx
  void *v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  const char *v13; // r9
  GUID rguid1; // [rsp+30h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-68h] BYREF
  struct IItem *v16; // [rsp+48h] [rbp-60h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v17; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = (struct IItem **)((char *)this + 1072);
  SafeRelease<IShellItemArray>((__int64 *)this + 134);
  CoTaskMemFree(*((LPVOID *)this + 135));
  *((_QWORD *)this + 135) = 0LL;
  v5 = 1;
  SHGetSetSettings(&v17, 0x2000u, 0);
  if ( (*(_WORD *)&v17 & 0x800) == 0 || !a2->pszText )
    goto LABEL_14;
  v16 = 0LL;
  if ( (int)CListViewHost::_GetVisibleItem(this, a2->iItem, &v16) >= 0 )
  {
    pszText = 0LL;
    if ( (a2->dwFlags & 1) == 0 && *a2->pszText )
      pszText = a2->pszText;
    pv = 0LL;
    InfoTipText = CListViewHost::_GetInfoTipText(v6, v16, pszText, &pv);
    if ( InfoTipText < 0 )
    {
      if ( InfoTipText == -2147483638 )
      {
        v9 = v16;
        *v4 = v16;
        (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v9 + 8LL))(v9);
        if ( pszText )
          SHStrDupW(pszText, (LPWSTR *)this + 135);
      }
    }
    else
    {
      v5 = 0;
      StringCchCopyW((char *)a2->pszText, a2->cchTextMax, (char *)pv);
    }
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
  if ( v5 )
LABEL_14:
    *a2->pszText = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
  {
    try
    {
      v16 = 0LL;
      pv = &v16;
      v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IItem>>::operator IItem * *((__int64 **)&pv);
      if ( (int)CListViewHost::GetItem((CListViewHost *)((char *)this + 72), a2->iItem, (struct IItem **)v11) >= 0 )
      {
        *(_WORD *)&v17 = 0;
        if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, struct $D321FDA48A4D82B6F6ABB6499405B63E *, LPVOID *))(*(_QWORD *)v16 + 24LL))(
               v16,
               0LL,
               &PKEY_NamespaceCLSID,
               &v17,
               &pv) >= 0
          && (_DWORD)pv == 1
          && wil::PropVariant::IsCLSID((wil::PropVariant *)&v17) )
        {
          rguid1 = **(GUID **)&v17.uWin95Unused;
          if ( IsEqualGUID(&rguid1, &CLSID_DesktopSpotlight) )
            DesktopIconLayoutTelemetry::SpotlightIconHovered(v12);
        }
        CPropVariant::~CPropVariant((PROPVARIANT *)&v17);
      }
      Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)&v16);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x712,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        v13);
    }
  }
}

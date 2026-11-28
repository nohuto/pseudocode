/*
 * XREFs of ?_UpdateVisibility@CStatusBarModuleInner@@AAEXH@Z @ 0x698E115D
 * Callers:
 *     ?Notify@CStatusBarModuleInner@@UAGJPBG@Z @ 0x698BC100 (-Notify@CStatusBarModuleInner@@UAGJPBG@Z.c)
 *     ?LayoutInitialized@CStatusBarModuleInner@@UAGJXZ @ 0x698E0F90 (-LayoutInitialized@CStatusBarModuleInner@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z @ 0x698AF750 (-_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AAEXXZ @ 0x698C2BD3 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AAEXXZ.c)
 *     ?_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AAE_NXZ @ 0x698E1277 (-_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CStatusBarModuleInner::_UpdateVisibility(IUnknown **this, int a2)
{
  HRESULT v3; // edi
  CStatusBarModuleInner *v4; // ecx
  bool VisibilitySettingFromRegistry; // bl
  bool Visible; // al
  void *ppvOut; // [esp+10h] [ebp-1Ch] BYREF
  IUnknown **v8; // [esp+14h] [ebp-18h]
  unsigned int v9[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  ppvOut = 0;
  v10 = 0;
  v3 = IUnknown_QueryService(
         this[35],
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  VisibilitySettingFromRegistry = CStatusBarModuleInner::_GetVisibilitySettingFromRegistry(v4);
  Visible = DirectUI::Element::GetVisible((DirectUI::Element *)this);
  if ( VisibilitySettingFromRegistry )
  {
    if ( Visible && !a2 )
      goto LABEL_14;
    v8 = this;
    v9[0] = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, v9);
    LOBYTE(v10) = 1;
    DirectUI::Element::SetVisible((DirectUI::Element *)this, 1);
    DirectUI::Element::RemoveLocalValue(
      (DirectUI::Element *)this,
      (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::LayoutPosProp);
    if ( v3 >= 0 )
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 1);
    CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)this, 0);
    LOBYTE(v10) = 2;
  }
  else
  {
    if ( !Visible && !a2 )
      goto LABEL_14;
    v8 = this;
    v9[0] = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, v9);
    LOBYTE(v10) = 3;
    DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, -3);
    DirectUI::Element::SetVisible((DirectUI::Element *)this, 0);
    if ( v3 >= 0 )
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 0);
    CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem((CStatusBarModuleInner *)this, this);
    LOBYTE(v10) = 4;
  }
  if ( v9[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)v8, v9[0]);
LABEL_14:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
}

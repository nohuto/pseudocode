/*
 * XREFs of ?_SetPropertyLabel@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@PAUIPropertyDescription@@@Z @ 0x698C03E7
 * Callers:
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PBGPAUIPropertyDescription@@PAPAVElement@3@@Z @ 0x698C0348 (-_CreateFieldElement@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PBGPAUIPropertyDescrip.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x698E1E6D (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CStatusBarModuleInner::_SetPropertyLabel(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        struct IPropertyDescription *a3)
{
  HRESULT (__stdcall *GetDisplayName)(IPropertyDescription *, LPWSTR *); // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *v5; // eax
  int v6; // edi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // esi
  struct DirectUI::Element *v9; // esi
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-2Ch]
  HINSTANCE v15; // [esp+4h] [ebp-28h]
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  unsigned int v17[4]; // [esp+18h] [ebp-14h] BYREF
  int v18; // [esp+28h] [ebp-4h]

  pv = 0;
  v18 = 0;
  GetDisplayName = a3->lpVtbl->GetDisplayName;
  CoTaskMemFree(0);
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, LPWSTR *), struct IPropertyDescription *, LPVOID *))GetDisplayName)(
         GetDisplayName,
         a3,
         &pv) < 0 )
  {
    v11 = StrToID(L"PropertyLabel");
    Descendent = DirectUI::Element::FindDescendent(a2, v11);
    v6 = DirectUI::Element::SetVisible(Descendent, 0);
  }
  else if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPDESC_VIEW_FLAGS *), struct IPropertyDescription *, unsigned int *))a3->lpVtbl->GetViewFlags)(
              a3->lpVtbl->GetViewFlags,
              a3,
              v17) >= 0
         && (v17[0] & 0x200) != 0 )
  {
    v4 = StrToID(L"PropertyLabel");
    v5 = DirectUI::Element::FindDescendent(a2, v4);
    v6 = DirectUI::Element::SetVisible(v5, 0);
    v7 = StrToID(L"PropertyValue");
    v8 = DirectUI::Element::FindDescendent(a2, v7);
    DirectUI::Element::SetAccDesc(v8, (const unsigned __int16 *)pv);
    DirectUI::Element::SetTooltip(v8, 1);
  }
  else
  {
    LOBYTE(v18) = 1;
    v9 = (struct DirectUI::Element *)ShellConstructMessageStringW((int)g_hinst, 16925, pv);
    LocalFree(0);
    if ( v9 )
    {
      v10 = StrToID(L"PropertyLabel");
      DirectUI::Element::FindDescendent(a2, v10);
      v6 = DUI_SetElementStringProperty(v9, 0, v14, v15);
    }
    else
    {
      v6 = -2147024882;
    }
    LOBYTE(v18) = 2;
    LocalFree(v9);
    LOBYTE(v18) = 0;
  }
  v18 = 3;
  CoTaskMemFree(pv);
  return v6;
}

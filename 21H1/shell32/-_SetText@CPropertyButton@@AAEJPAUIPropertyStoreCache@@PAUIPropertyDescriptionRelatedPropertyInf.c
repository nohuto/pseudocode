/*
 * XREFs of ?_SetText@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@PAUIPropertyDescription@@@Z @ 0x69BF7A94
 * Callers:
 *     ?Init@CPropertyButton@@QAEJPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x69BF7147 (-Init@CPropertyButton@@QAEJPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     GetPropertyValue @ 0x698C02DF (GetPropertyValue.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPropertyButton::_SetText(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        struct IPropertyDescription *a4)
{
  int PropertyValue; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, PROPVARIANT *, _DWORD, LPVOID *); // edi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // eax
  PROPVARIANT pvar; // [esp+10h] [ebp-28h] BYREF
  void *v12; // [esp+20h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+24h] [ebp-14h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  v12 = 0;
  pv[0] = a2;
  v14 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionRelatedPropertyInfo *, LPCWSTR, const IID *const, void **), struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, void **))a3->lpVtbl->GetRelatedProperty)(
         a3->lpVtbl->GetRelatedProperty,
         a3,
         L"System.RelatedProperty.Text",
         &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v12) < 0 )
    ATL::AtlComPtrAssign(&v12, (int)a4);
  memset(&pvar, 0, sizeof(pvar));
  LOBYTE(v14) = 1;
  PropertyValue = GetPropertyValue(pv[0], v12, &pvar);
  if ( PropertyValue >= 0 )
  {
    pv[0] = 0;
    LOBYTE(v14) = 2;
    v6 = v12;
    v7 = *(int (__thiscall **)(_DWORD, void *, PROPVARIANT *, _DWORD, LPVOID *))(*(_DWORD *)v12 + 88);
    CoTaskMemFree(0);
    PropertyValue = v7(v7, v6, &pvar, 0, pv);
    if ( PropertyValue >= 0 )
    {
      v8 = StrToID(L"PropertyText");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      PropertyValue = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv[0]);
      if ( PropertyValue >= 0 )
        PropertyValue = DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv[0]);
    }
    LOBYTE(v14) = 3;
    CoTaskMemFree(pv[0]);
  }
  PropVariantClear(&pvar);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  return PropertyValue;
}

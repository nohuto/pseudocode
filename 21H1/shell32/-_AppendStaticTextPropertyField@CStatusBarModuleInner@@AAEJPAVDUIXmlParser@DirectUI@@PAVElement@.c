/*
 * XREFs of ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698C019B
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698BFF01 (-_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyS.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     GetPropertyValue @ 0x698C02DF (GetPropertyValue.c)
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PBGPAUIPropertyDescription@@PAPAVElement@3@@Z @ 0x698C0348 (-_CreateFieldElement@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PBGPAUIPropertyDescrip.c)
 *     GetPropertyTooltip @ 0x698F6AAC (GetPropertyTooltip.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CStatusBarModuleInner::_AppendStaticTextPropertyField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  int PropertyValue; // esi
  unsigned __int16 v6; // ax
  HRESULT (__stdcall *FormatForDisplay)(IPropertyDescription *, const PROPVARIANT *const, PROPDESC_FORMAT_FLAGS, LPWSTR *); // esi
  DirectUI::Element *Descendent; // [esp+18h] [ebp-30h]
  struct DirectUI::Element *v10; // [esp+1Ch] [ebp-2Ch] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-28h] BYREF
  LPVOID v12; // [esp+30h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+34h] [ebp-14h] BYREF
  int v14; // [esp+44h] [ebp-4h]

  v10 = 0;
  PropertyValue = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"PropertyStaticTextField", a5, &v10);
  if ( PropertyValue >= 0 )
  {
    v6 = StrToID(L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent(v10, v6);
    memset(&pvar, 0, sizeof(pvar));
    v14 = 0;
    PropertyValue = GetPropertyValue(a4, a5, (int)&pvar);
    if ( PropertyValue < 0 )
      goto LABEL_9;
    v12 = 0;
    LOBYTE(v14) = 1;
    FormatForDisplay = a5->lpVtbl->FormatForDisplay;
    CoTaskMemFree(0);
    PropertyValue = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, const PROPVARIANT *const, PROPDESC_FORMAT_FLAGS, LPWSTR *), struct IPropertyDescription *, PROPVARIANT *, _DWORD, LPVOID *))FormatForDisplay)(
                      FormatForDisplay,
                      a5,
                      &pvar,
                      0,
                      &v12);
    if ( PropertyValue >= 0 )
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v12);
    pv[0] = 0;
    LOBYTE(v14) = 2;
    CoTaskMemFree(0);
    if ( (int)GetPropertyTooltip(pv) >= 0 )
    {
      DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)pv[0]);
      DirectUI::Element::SetTooltip(Descendent, 1);
    }
    LOBYTE(v14) = 3;
    CoTaskMemFree(pv[0]);
    LOBYTE(v14) = 4;
    CoTaskMemFree(v12);
    LOBYTE(v14) = 0;
    if ( PropertyValue < 0 || (PropertyValue = DirectUI::Element::Add(a3, v10), PropertyValue < 0) )
LABEL_9:
      DirectUI::Element::Destroy(v10, 1);
    PropVariantClear(&pvar);
  }
  return PropertyValue;
}

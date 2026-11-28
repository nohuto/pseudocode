/*
 * XREFs of ?_AddDisplayText@CDisplayElement@@IAEJPAUIPropertyDescription@@@Z @ 0x698BCE4C
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QAEJPAUIUnknown@@PAUIPropertyDescription@@PAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x698BCCBB (-InitializeTargetInfo@CDisplayElement@@QAEJPAUIUnknown@@PAUIPropertyDescription@@PAUIPropertyDes.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z @ 0x698BD6D0 (-GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z.c)
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x698E1E6D (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDisplayElement::_AddDisplayText(CDisplayElement *this, struct IPropertyDescription *a2)
{
  CPropertyControlBase *v3; // ecx
  int (__stdcall *v4)(CPropertyControlBase *__hidden, unsigned __int16 **); // esi
  int DisplayText; // eax
  int PropVariant; // ebx
  const unsigned __int16 *v7; // eax
  struct DirectUI::Element *v8; // eax
  struct IUnknown *v10; // [esp+0h] [ebp-34h]
  struct tagPROPVARIANT *v11; // [esp+4h] [ebp-30h]
  LPVOID pv; // [esp+10h] [ebp-24h] BYREF
  struct DirectUI::Element *v13; // [esp+14h] [ebp-20h] BYREF
  PROPVARIANT pvar; // [esp+18h] [ebp-1Ch] BYREF

  v13 = 0;
  v3 = (CPropertyControlBase *)*((_DWORD *)this + 36);
  if ( v3 )
  {
    v4 = *(int (__stdcall **)(CPropertyControlBase *__hidden, unsigned __int16 **))(*(_DWORD *)v3 + 76);
    if ( v4 == CPropertyControlBase::GetDisplayText )
      DisplayText = CPropertyControlBase::GetDisplayText(v3, (unsigned __int16 **)&v13);
    else
      DisplayText = ((int (__thiscall *)(int (__stdcall *)(CPropertyControlBase *__hidden, unsigned __int16 **), CPropertyControlBase *, struct DirectUI::Element **))v4)(
                      v4,
                      v3,
                      &v13);
    PropVariant = DisplayText;
  }
  else
  {
    PropVariant = IUnknown_GetPropVariant(v10, v11);
    if ( PropVariant >= 0 )
    {
      PropVariant = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, const PROPVARIANT *const, PROPDESC_FORMAT_FLAGS, LPWSTR *), struct IPropertyDescription *, PROPVARIANT *, int, struct DirectUI::Element **))a2->lpVtbl->FormatForDisplay)(
                      a2->lpVtbl->FormatForDisplay,
                      a2,
                      &pvar,
                      *((_DWORD *)this + 35) != 0 ? 4096 : 2048,
                      &v13);
      PropVariantClear(&pvar);
    }
  }
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, LPWSTR *), struct IPropertyDescription *, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2->lpVtbl->GetDisplayName,
         a2,
         &pv) >= 0 )
  {
    DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  v7 = (const unsigned __int16 *)v13;
  if ( !v13 )
    v7 = &pszSubIdList;
  DirectUI::Element::SetAccValue(this, v7);
  v8 = v13;
  if ( !v13 || !*(_WORD *)v13 )
    v8 = (struct DirectUI::Element *)L" ";
  DUI_SetElementStringProperty(v8, 0, (const unsigned __int16 *)v10, (HINSTANCE)v11);
  CoTaskMemFree(v13);
  return PropVariant;
}

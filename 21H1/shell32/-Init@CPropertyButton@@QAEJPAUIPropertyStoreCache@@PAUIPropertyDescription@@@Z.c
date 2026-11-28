/*
 * XREFs of ?Init@CPropertyButton@@QAEJPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x69BF7147
 * Callers:
 *     ?_AppendButtonField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x69BF725A (-_AppendButtonField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIProper.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     GetPropertyTooltip @ 0x698F6AAC (GetPropertyTooltip.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SetIcon@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@PAUIPropertyDescription@@@Z @ 0x69BF7847 (-_SetIcon@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInf.c)
 *     ?_SetText@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@PAUIPropertyDescription@@@Z @ 0x69BF7A94 (-_SetText@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInf.c)
 *     ?_SetVerb@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x69BF7B95 (-_SetVerb@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInf.c)
 */

int __thiscall CPropertyButton::Init(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescription *a3)
{
  int v4; // esi
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  struct IPropertyDescriptionRelatedPropertyInfo *v7[4]; // [esp+18h] [ebp-14h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v7[0] = 0;
  v8 = 0;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, const IID *const, void **), struct IPropertyDescription *, GUID *, struct IPropertyDescriptionRelatedPropertyInfo **))a3->lpVtbl->QueryInterface)(
         a3->lpVtbl->QueryInterface,
         a3,
         &_GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
         v7);
  if ( v4 >= 0 )
  {
    v4 = CPropertyButton::_SetVerb(this, a2, v7[0]);
    if ( v4 >= 0 )
    {
      v4 = CPropertyButton::_SetText(this, a2, v7[0], a3);
      if ( v4 >= 0 )
      {
        CPropertyButton::_SetIcon(this, a2, v7[0], a3);
        pv = 0;
        LOBYTE(v8) = 1;
        CoTaskMemFree(0);
        if ( GetPropertyTooltip((int)a2, a3, (__int16 **)&pv) >= 0 )
          DirectUI::Element::SetAccDesc(this, (const unsigned __int16 *)pv);
        LOBYTE(v8) = 2;
        CoTaskMemFree(pv);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return v4;
}

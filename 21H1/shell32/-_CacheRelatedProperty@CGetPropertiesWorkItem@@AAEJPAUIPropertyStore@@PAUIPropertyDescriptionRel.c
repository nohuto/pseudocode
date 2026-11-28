/*
 * XREFs of ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescriptionRelatedPropertyInfo@@PBG@Z @ 0x698BC9C1
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@@Z @ 0x698BC8B2 (-_CachePropertyList@CGetPropertiesWorkItem@@AAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x698BEE80 (-_CacheProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescription@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CGetPropertiesWorkItem::_CacheRelatedProperty(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        const unsigned __int16 *a4)
{
  int v5; // esi
  struct IPropertyDescription *v7[5]; // [esp+10h] [ebp-14h] BYREF

  v7[0] = 0;
  v7[4] = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionRelatedPropertyInfo *, LPCWSTR, const IID *const, void **), struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, struct IPropertyDescription **))a3->lpVtbl->GetRelatedProperty)(
         a3->lpVtbl->GetRelatedProperty,
         a3,
         a4,
         &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         v7);
  if ( v5 >= 0 )
    v5 = CGetPropertiesWorkItem::_CacheProperty(this, a2, v7[0]);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return v5;
}

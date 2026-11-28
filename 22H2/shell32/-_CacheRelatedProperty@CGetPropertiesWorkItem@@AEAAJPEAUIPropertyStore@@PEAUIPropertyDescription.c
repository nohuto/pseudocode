/*
 * XREFs of ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEBG@Z @ 0x18000D080
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x18000D100 (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180020DD0 (-_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGetPropertiesWorkItem::_CacheRelatedProperty(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        const unsigned __int16 *a4)
{
  int v6; // ebx
  struct IPropertyDescription *v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, struct IPropertyDescription **))a3->lpVtbl->GetRelatedProperty)(
         a3,
         a4,
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v8);
  if ( v6 >= 0 )
    v6 = CGetPropertiesWorkItem::_CacheProperty(this, a2, v8);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
  return (unsigned int)v6;
}

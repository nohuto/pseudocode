/*
 * XREFs of ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x69A0EED0
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEBC89 (-_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x69BEB12E (-_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIAN.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB714 (-_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAU.c)
 */

int __thiscall CMetadataExtractorWorkItem::_AddTitleToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        struct IPropertyDescription *a4)
{
  int v4; // esi
  size_t v6; // [esp-4h] [ebp-44h]
  struct tagPROPVARIANT v8; // [esp+10h] [ebp-30h] BYREF
  LPVOID pv; // [esp+20h] [ebp-20h] BYREF
  struct _tagpropertykey Buf2; // [esp+24h] [ebp-1Ch] BYREF
  enum PROPDESC_VIEW_FLAGS v11; // [esp+38h] [ebp-8h] BYREF

  v11 = (enum PROPDESC_VIEW_FLAGS)a3;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPERTYKEY *), struct IPropertyDescription *, struct _tagpropertykey *))a4->lpVtbl->GetPropertyKey)(
         a4->lpVtbl->GetPropertyKey,
         a4,
         &Buf2);
  if ( v4 >= 0 )
  {
    if ( Buf2.pid == 10 && (LODWORD(v6) = 16, !memcmp(&PKEY_ItemNameDisplay, &Buf2, v6)) )
    {
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, _DWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(
             a2->lpVtbl->GetDisplayName,
             a2,
             0,
             &pv);
      if ( v4 >= 0 )
      {
        ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPDESC_VIEW_FLAGS *), struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))a4->lpVtbl->GetViewFlags)(
          a4->lpVtbl->GetViewFlags,
          a4,
          &v11);
        *(_QWORD *)&v8.vt = 31LL;
        v8.hVal.QuadPart = (unsigned int)pv;
        v4 = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(this, &Buf2, &v8, v11, 1);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return CMetadataExtractorWorkItem::_AddToPropArray(this, (struct IPropertyStore *)v11, a4, 0, 0);
    }
  }
  return v4;
}

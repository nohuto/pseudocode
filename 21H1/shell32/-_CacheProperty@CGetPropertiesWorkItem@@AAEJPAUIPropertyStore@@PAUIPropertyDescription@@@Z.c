/*
 * XREFs of ?_CacheProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x698BEE80
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@@Z @ 0x698BC8B2 (-_CachePropertyList@CGetPropertiesWorkItem@@AAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@.c)
 *     ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescriptionRelatedPropertyInfo@@PBG@Z @ 0x698BC9C1 (-_CacheRelatedProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescriptionRel.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetValue@CStatusBarPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698BEF40 (-GetValue@CStatusBarPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CGetPropertiesWorkItem::_CacheProperty(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3)
{
  int v3; // esi
  HRESULT (__stdcall *GetValue)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *); // esi
  int Value; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, struct _tagpropertykey *, PROPVARIANT *, int); // ecx
  struct _tagpropertykey v9; // [esp+14h] [ebp-34h] BYREF
  PROPVARIANT pvar; // [esp+28h] [ebp-20h] BYREF
  int v11; // [esp+44h] [ebp-4h]

  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPERTYKEY *), struct IPropertyDescription *, struct _tagpropertykey *))a3->lpVtbl->GetPropertyKey)(
         a3->lpVtbl->GetPropertyKey,
         a3,
         &v9);
  if ( v3 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v11 = 0;
    GetValue = a2->lpVtbl->GetValue;
    if ( (char *)GetValue == (char *)CStatusBarPropertyStore::GetValue )
      Value = CStatusBarPropertyStore::GetValue((CStatusBarPropertyStore *)a2, &v9, &pvar);
    else
      Value = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))GetValue)(
                GetValue,
                a2,
                &v9,
                &pvar);
    v3 = Value;
    if ( Value >= 0 )
    {
      if ( pvar.vt < 2u )
      {
        v3 = -2147467259;
      }
      else
      {
        v6 = *(int (__thiscall **)(_DWORD, _DWORD, struct _tagpropertykey *, PROPVARIANT *, int))(**((_DWORD **)this + 22)
                                                                                                + 44);
        v3 = v6(v6, *((_DWORD *)this + 22), &v9, &pvar, 3);
      }
    }
    PropVariantClear(&pvar);
  }
  return v3;
}

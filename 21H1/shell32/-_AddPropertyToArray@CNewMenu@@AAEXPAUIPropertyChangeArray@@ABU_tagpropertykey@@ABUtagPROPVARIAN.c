/*
 * XREFs of ?_AddPropertyToArray@CNewMenu@@AAEXPAUIPropertyChangeArray@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69C79BD4
 * Callers:
 *     ?_GetPropertiesFromClient@CNewMenu@@AAEJPAUIPropertyChangeArray@@@Z @ 0x69C7B26A (-_GetPropertiesFromClient@CNewMenu@@AAEJPAUIPropertyChangeArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CNewMenu::_AddPropertyToArray(
        CNewMenu *this,
        struct IPropertyChangeArray *a2,
        const struct _tagpropertykey *key,
        const struct tagPROPVARIANT *propvar)
{
  struct IPropertyChangeArray *v4; // ecx
  const struct _GUID *v5; // [esp+0h] [ebp-18h]
  const struct _GUID *v6; // [esp+4h] [ebp-14h]
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v4 = a2;
  if ( !key->pid )
  {
    if ( IsEqualGUID(v5, v6) )
      return;
    v4 = a2;
  }
  if ( propvar->vt
    && ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyChangeArray *, const PROPERTYKEY *const), struct IPropertyChangeArray *, const struct _tagpropertykey *))v4->lpVtbl->IsKeyInArray)(
         v4->lpVtbl->IsKeyInArray,
         v4,
         key)
    && PSCreateSimplePropertyChange(PKA_SET, key, propvar, &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &ppv) >= 0 )
  {
    ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyChangeArray *, IPropertyChange *), struct IPropertyChangeArray *, void *))a2->lpVtbl->Append)(
      a2->lpVtbl->Append,
      a2,
      ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
}

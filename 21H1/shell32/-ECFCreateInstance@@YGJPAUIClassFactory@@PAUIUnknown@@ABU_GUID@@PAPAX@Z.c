/*
 * XREFs of ?ECFCreateInstance@@YGJPAUIClassFactory@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991E860
 * Callers:
 *     ?_CreateFromDllGetClassObject@@YGJP6GJABU_GUID@@0PAPAX@Z0PAUIUnknown@@01@Z @ 0x6991D403 (-_CreateFromDllGetClassObject@@YGJP6GJABU_GUID@@0PAPAX@Z0PAUIUnknown@@01@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _CTaskbandPin_CreateInstance@12 @ 0x6991BB70 (_CTaskbandPin_CreateInstance@12.c)
 *     _CWindowPropStore_CreateInstance@12 @ 0x6991E8F0 (_CWindowPropStore_CreateInstance@12.c)
 *     _CRecycleBinManager_CreateInstance@12 @ 0x6991E9F0 (_CRecycleBinManager_CreateInstance@12.c)
 *     _CControlPanelCategory_CreateInstance@12 @ 0x69922BD0 (_CControlPanelCategory_CreateInstance@12.c)
 *     _CApplicationAssociationRegistration_CreateInstance@12 @ 0x69922FF0 (_CApplicationAssociationRegistration_CreateInstance@12.c)
 */

int __stdcall ECFCreateInstance(struct IClassFactory *a1, struct IUnknown *a2, struct _GUID *riid, void **ppv)
{
  IID *v4; // eax
  IClassFactory_vtbl *v5; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  const struct _GUID *v8; // [esp+4h] [ebp-8h]

  v4 = riid;
  *ppv = 0;
  if ( a2 )
  {
    if ( !IsEqualGUID(v7, v8) || ((int)a1[1].__vftable & 2) == 0 )
      return -2147221232;
    v4 = riid;
  }
  v5 = a1[3].__vftable;
  if ( v5 == (IClassFactory_vtbl *)CWindowPropStore_CreateInstance )
    return CWindowPropStore_CreateInstance(a2, v4, ppv);
  if ( v5 == (IClassFactory_vtbl *)CRecycleBinManager_CreateInstance )
    return CRecycleBinManager_CreateInstance(a2, v4, ppv);
  if ( v5 == (IClassFactory_vtbl *)CControlPanelCategory_CreateInstance )
    return CControlPanelCategory_CreateInstance((int)a2, v4, ppv);
  if ( v5 == (IClassFactory_vtbl *)CApplicationAssociationRegistration_CreateInstance )
    return CApplicationAssociationRegistration_CreateInstance(a2, v4, ppv);
  if ( v5 == (IClassFactory_vtbl *)CTaskbandPin_CreateInstance )
    return CTaskbandPin_CreateInstance((int)a2, (unsigned int)v4, ppv);
  return ((int (__thiscall *)(IClassFactory_vtbl *, struct IUnknown *, IID *, void **))v5)(v5, a2, v4, ppv);
}

/*
 * XREFs of ?ItemStore_GetProperty@@YGJPAUIItemStore@@PBUtagITEMKEY@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIViewStateInfo@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B97203
 * Callers:
 *     ?ItemStore_GetPropValueForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B9714A (-ItemStore_GetPropValueForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewState.c)
 *     ?CompareVariantsDirection@@YGHPAUIShellFolder2@@PAUIItemStore@@1PBUtagITEMKEY@@2PBU_ITEMID_CHILD@@3ABU_tagpropertykey@@HPAUIViewStateInfo@@H@Z @ 0x69C27FA6 (-CompareVariantsDirection@@YGHPAUIShellFolder2@@PAUIItemStore@@1PBUtagITEMKEY@@2PBU_ITEMID_CHILD.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIViewStateInfo@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B96DCA (-ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIView.c)
 */

HRESULT __fastcall ItemStore_GetProperty(
        struct IShellFolder2 *a1,
        const struct _tagpropertykey *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        IShellFolder *a7,
        struct IPropertyStore *a8,
        int a9,
        PROPVARIANT *a10)
{
  HRESULT CachedProperty; // edi
  void *v14; // [esp+28h] [ebp-8h] BYREF

  *(_DWORD *)&a10->vt = 0;
  a10->decVal.Hi32 = 0;
  a10->lVal = 0;
  a10->hVal.HighPart = 0;
  CachedProperty = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder2 *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), struct IShellFolder2 *, _DWORD, const struct _tagpropertykey *, IShellFolder *, _DWORD, bool, GUID *, void **))a1->lpVtbl->GetUIObjectOf)(
                     a1->lpVtbl->GetUIObjectOf,
                     a1,
                     0,
                     a2,
                     a7,
                     0,
                     a4 != 1,
                     &_GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                     &v14);
  if ( CachedProperty >= 0 )
  {
    CachedProperty = ItemStore_GetCachedProperty((int)v14, a3, a4, a5, a1, a2, 0, a7, a8, 0, a10);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return CachedProperty;
}

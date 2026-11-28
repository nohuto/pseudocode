/*
 * XREFs of ?GetItemPropertyStore@CItemStore@@UAGJW4GET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@HABU_GUID@@PAPAX@Z @ 0x69B966E0
 * Callers:
 *     ?GetItemCategory@CItemStore@@UAGJPBUtagITEMKEY@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B963C0 (-GetItemCategory@CItemStore@@UAGJPBUtagITEMKEY@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 *     ?SetItemCategory@CItemStore@@UAGJPBUtagITEMKEY@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69B97810 (-SetItemCategory@CItemStore@@UAGJPBUtagITEMKEY@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?CFallbackPropStore_CreateInstance@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_GUID@@PAPAX@Z @ 0x69B95979 (-CFallbackPropStore_CreateInstance@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewS.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

HRESULT __stdcall CItemStore::GetItemPropertyStore(
        int a1,
        int a2,
        int *a3,
        struct IShellFolder2 *a4,
        struct tagITEMKEY *a5,
        int a6,
        IID *riid,
        void **ppv)
{
  HRESULT v8; // edi
  char *ItemPtr; // esi
  CItemStore *v10; // ecx
  HRESULT Instance; // eax
  void **v12; // esi
  const struct _GUID *v14; // [esp+0h] [ebp-Ch]
  void **v15; // [esp+4h] [ebp-8h]

  *ppv = 0;
  v8 = -2147467259;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 24) + 12))(
    *(_DWORD *)(**(_DWORD **)(a1 + 24) + 12),
    *(_DWORD *)(a1 + 24));
  ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 28), *a3);
  if ( CItemStore::_IsValid(v10, (const struct ITEMENTRY *)ItemPtr) && *((_DWORD *)ItemPtr + 11) == a3[1] )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        Instance = CFallbackPropStore_CreateInstance(
                     (const struct tagITEMKEY *)a3,
                     (struct IItemStore *)a1,
                     a4,
                     a5,
                     riid,
                     ppv,
                     v14,
                     v15);
LABEL_11:
        v8 = Instance;
      }
    }
    else
    {
      v12 = (void **)(ItemPtr + 12);
      if ( *v12 )
        goto LABEL_10;
      if ( a6 )
        v8 = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v12);
      if ( v8 >= 0 )
      {
LABEL_10:
        Instance = (**(int (__thiscall ***)(_DWORD, void *, IID *, void **))*v12)(**(_DWORD **)*v12, *v12, riid, ppv);
        goto LABEL_11;
      }
    }
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 24) + 16))(
    *(_DWORD *)(**(_DWORD **)(a1 + 24) + 16),
    *(_DWORD *)(a1 + 24));
  return v8;
}

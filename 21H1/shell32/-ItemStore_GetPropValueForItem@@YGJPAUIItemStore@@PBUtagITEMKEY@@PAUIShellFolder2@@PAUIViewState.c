/*
 * XREFs of ?ItemStore_GetPropValueForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B9714A
 * Callers:
 *     ?GetValue@CCategorizableItemOnItemStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69A81A90 (-GetValue@CCategorizableItemOnItemStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 *     ?GetValue@CFallbackPropStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B96850 (-GetValue@CFallbackPropStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 *     ?ItemStore_CachePropertyForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_tagpropertykey@@@Z @ 0x69B96B12 (-ItemStore_CachePropertyForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStat.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ItemStore_GetProperty@@YGJPAUIItemStore@@PBUtagITEMKEY@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIViewStateInfo@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B97203 (-ItemStore_GetProperty@@YGJPAUIItemStore@@PBUtagITEMKEY@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIView.c)
 */

int __userpurge ItemStore_GetPropValueForItem@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        struct IItemStore *a3,
        const struct tagITEMKEY *a4,
        struct IShellFolder2 *a5,
        struct IViewStateInfo *a6,
        const struct _tagpropertykey *a7,
        struct tagPROPVARIANT *a8)
{
  int v8; // edi
  int Property; // esi
  void *v11; // [esp+Ch] [ebp-1Ch]
  void *v13; // [esp+20h] [ebp-8h] BYREF

  *(_DWORD *)a6 = 0;
  v11 = a2;
  *((_DWORD *)a6 + 1) = 0;
  *((_DWORD *)a6 + 2) = 0;
  *((_DWORD *)a6 + 3) = 0;
  v8 = 0;
  v13 = 0;
  if ( !a3 )
  {
LABEL_5:
    Property = ItemStore_GetProperty(v11, a1, a5, a3 == 0, a4, a2, a3, v8, a2, a6);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v13);
    return Property;
  }
  Property = (*(int (__thiscall **)(_DWORD, void *, int, struct IItemStore *, _DWORD, GUID *, void **))(*(_DWORD *)a2 + 32))(
               *(_DWORD *)(*(_DWORD *)a2 + 32),
               a2,
               a1,
               a3,
               0,
               &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
               &v13);
  if ( Property >= 0 )
  {
    a2 = v13;
    if ( v13 )
      v8 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 12))(*(_DWORD *)(*(_DWORD *)v13 + 12), v13);
    goto LABEL_5;
  }
  return Property;
}

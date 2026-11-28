/*
 * XREFs of ?ItemStore_CachePropertyForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_tagpropertykey@@@Z @ 0x69B96B12
 * Callers:
 *     ?IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@W4SETCAT_FLAGS@@PAUIViewStateInfo@@PAUIUnknown@@3@Z @ 0x69A81C48 (-IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_ta.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ItemStore_GetPropValueForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B9714A (-ItemStore_GetPropValueForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewState.c)
 */

int __stdcall ItemStore_CachePropertyForItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder2 *a3,
        struct IViewStateInfo *a4,
        const struct _tagpropertykey *a5)
{
  int PropValueForItem; // esi
  const struct _tagpropertykey *v7; // [esp+0h] [ebp-28h]
  struct tagPROPVARIANT *v8; // [esp+4h] [ebp-24h]
  PROPVARIANT pvar; // [esp+10h] [ebp-18h] BYREF

  PropValueForItem = ItemStore_GetPropValueForItem(a1, a2, a3, (struct IViewStateInfo *)&pvar, v7, v8);
  if ( PropValueForItem >= 0 )
    PropVariantClear(&pvar);
  return PropValueForItem;
}

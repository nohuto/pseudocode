/*
 * XREFs of ?ItemStore_GetCachedPropertyWithNoBatching@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B97123
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIViewStateInfo@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B96DCA (-ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIView.c)
 * Callees:
 *     ?ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIViewStateInfo@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B96DCA (-ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIView.c)
 */

HRESULT __fastcall ItemStore_GetCachedPropertyWithNoBatching(
        int a1,
        int a2,
        int a3,
        struct IShellFolder2 *a4,
        const struct _tagpropertykey *a5,
        struct IItemStore *a6,
        IShellFolder *a7,
        struct IPropertyStore *a8,
        int a9,
        PROPVARIANT *a10)
{
  return ItemStore_GetCachedProperty(a1, a2, a3, 0, a4, a5, a6, a7, a8, 0, a10);
}

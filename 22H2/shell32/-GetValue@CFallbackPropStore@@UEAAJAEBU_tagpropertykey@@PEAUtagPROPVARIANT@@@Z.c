/*
 * XREFs of ?GetValue@CFallbackPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803C1B60
 * Callers:
 *     <none>
 * Callees:
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803C26DC (-ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewS.c)
 */

__int64 __fastcall CFallbackPropStore::GetValue(
        CFallbackPropStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  return ItemStore_GetPropValueForItem(
           *((struct IItemStore **)this + 2),
           (CFallbackPropStore *)((char *)this + 24),
           *((struct IShellFolder2 **)this + 4),
           *((struct IViewStateInfo **)this + 5),
           a2,
           a3);
}

/*
 * XREFs of ?GetContextMenu@CLibraryPropSheetItemContextMenu@@UAGJPAUIContextMenu@@PAPAU2@@Z @ 0x69C9F600
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69C9FF60 (-QueryInterface@CLibraryPropSheetItemContextMenu@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CLibraryPropSheetItemContextMenu::GetContextMenu(
        CLibraryPropSheetItemContextMenu *this,
        struct IContextMenu *a2,
        struct IContextMenu **ppv)
{
  return CLibraryPropSheetItemContextMenu::QueryInterface(
           (CLibraryPropSheetItemContextMenu *)((char *)this - 28),
           &_GUID_000214e4_0000_0000_c000_000000000046,
           (void **)ppv);
}

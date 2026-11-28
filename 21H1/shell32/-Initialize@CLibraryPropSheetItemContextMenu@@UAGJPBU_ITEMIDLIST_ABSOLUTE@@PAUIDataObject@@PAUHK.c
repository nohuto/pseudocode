/*
 * XREFs of ?Initialize@CLibraryPropSheetItemContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C9F840
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CContextMenuExtensionImpl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A76580 (-Initialize@CContextMenuExtensionImpl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 */

int __stdcall CLibraryPropSheetItemContextMenu::Initialize(
        LPVOID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int result; // eax

  result = CContextMenuExtensionImpl::Initialize(this, a2, a3, a4);
  if ( result == 1 )
    return -2147467259;
  return result;
}

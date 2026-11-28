/*
 * XREFs of ?Initialize@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x698F7F10
 * Callers:
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::Initialize(IUnknown **this, const struct _ITEMIDLIST_ABSOLUTE *a2, IUnknown *punk, HKEY a4)
{
  IUnknown_Set(this + 10, punk);
  return 0;
}

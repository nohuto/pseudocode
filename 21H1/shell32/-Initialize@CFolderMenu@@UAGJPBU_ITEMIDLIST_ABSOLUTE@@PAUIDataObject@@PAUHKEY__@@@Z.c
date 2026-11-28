/*
 * XREFs of ?Initialize@CFolderMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69BB5000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderMenu::Initialize(IUnknown **this, const struct _ITEMIDLIST_ABSOLUTE *a2, IUnknown *punk, HKEY a4)
{
  IUnknown_Set(this + 6, punk);
  return 0;
}

/*
 * XREFs of ?SetEnumExplorerCommand@CFolderMenu@@UAGJPAUIEnumExplorerCommand@@@Z @ 0x69BB55C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderMenu::SetEnumExplorerCommand(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 14, punk);
  return 0;
}

/*
 * XREFs of ?InvokeCommand@CContextMenuWithoutVerbs@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB65B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContextMenuWithoutVerbs::InvokeCommand(CContextMenuWithoutVerbs *this, struct _CMINVOKECOMMANDINFO *a2)
{
  return CContextMenuForwarder::SetMenuRestrictions(this, (enum DEFAULT_FOLDER_MENU_RESTRICTIONS)a2);
}

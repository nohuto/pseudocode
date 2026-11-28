/*
 * XREFs of ?SetMenuRestrictions@CContextMenuForwarder@@UAGJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x69BB3390
 * Callers:
 *     ?InvokeCommand@CResultsMenuWrap@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB33C0 (-InvokeCommand@CResultsMenuWrap@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuRenameVerb@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB6450 (-InvokeCommand@CContextMenuRenameVerb@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuWithoutVerbs@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB65B0 (-InvokeCommand@CContextMenuWithoutVerbs@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::SetMenuRestrictions(
        CContextMenuForwarder *this,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 10);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, enum DEFAULT_FOLDER_MENU_RESTRICTIONS))(*(_DWORD *)v2 + 16))(
             *(_DWORD *)(*(_DWORD *)v2 + 16),
             v2,
             a2);
  else
    return -2147467259;
}

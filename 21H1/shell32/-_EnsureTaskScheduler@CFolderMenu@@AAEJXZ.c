/*
 * XREFs of ?_EnsureTaskScheduler@CFolderMenu@@AAEJXZ @ 0x69BB5EB0
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083 (-_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIP.c)
 * Callees:
 *     <none>
 */

int __thiscall CFolderMenu::_EnsureTaskScheduler(CFolderMenu *this)
{
  LPVOID *v1; // esi
  int result; // eax

  v1 = (LPVOID *)((char *)this + 76);
  if ( *((_DWORD *)this + 19) )
    return 0;
  result = IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &IID_IShellTaskScheduler,
             &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             (void **)this + 19);
  if ( result < 0 )
    return CoCreateInstance(&CLSID_ShellTaskScheduler, 0, 1u, &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v1);
  return result;
}

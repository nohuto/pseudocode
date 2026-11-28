/*
 * XREFs of ?GetState@CFolderOptionsCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A98E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsFolderOptionsRestricted@@YG_NPAUIUnknown@@@Z @ 0x69A9DEA2 (-_IsFolderOptionsRestricted@@YG_NPAUIUnknown@@@Z.c)
 */

int __stdcall CFolderOptionsCommand::GetState(
        CFolderOptionsCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  struct IUnknown *savedregs; // [esp+0h] [ebp+0h]

  *a4 = _IsFolderOptionsRestricted(savedregs);
  return 0;
}

/*
 * XREFs of ?GetIcon@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C98510
 * Callers:
 *     <none>
 * Callees:
 *     s_GetShellItemIcon @ 0x69C99439 (s_GetShellItemIcon.c)
 */

int __stdcall CLibraryLocationCommand::GetIcon(
        CLibraryLocationCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return s_GetShellItemIcon();
}

/*
 * XREFs of ?GetTitle@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C98610
 * Callers:
 *     <none>
 * Callees:
 *     _GetRealDisplayName@8 @ 0x69CA4E1F (_GetRealDisplayName@8.c)
 */

int __stdcall CLibraryLocationCommand::GetTitle(
        CLibraryLocationCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return GetRealDisplayName(*((_DWORD *)this + 4), a3);
}

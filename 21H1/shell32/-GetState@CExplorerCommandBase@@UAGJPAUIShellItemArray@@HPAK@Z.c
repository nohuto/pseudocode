/*
 * XREFs of ?GetState@CExplorerCommandBase@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69970460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerCommandBase::GetState(
        CExplorerCommandBase *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  *a4 = *((_DWORD *)this + 10);
  return 0;
}

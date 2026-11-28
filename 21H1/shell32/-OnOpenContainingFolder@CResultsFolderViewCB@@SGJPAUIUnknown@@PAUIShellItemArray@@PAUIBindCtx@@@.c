/*
 * XREFs of ?OnOpenContainingFolder@CResultsFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69BB37D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenContainingFolder@CResultsFolderViewCB@@QAEJXZ @ 0x69BB37E1 (-OpenContainingFolder@CResultsFolderViewCB@@QAEJXZ.c)
 */

int __stdcall CResultsFolderViewCB::OnOpenContainingFolder(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return CResultsFolderViewCB::OpenContainingFolder((CResultsFolderViewCB *)a1);
}

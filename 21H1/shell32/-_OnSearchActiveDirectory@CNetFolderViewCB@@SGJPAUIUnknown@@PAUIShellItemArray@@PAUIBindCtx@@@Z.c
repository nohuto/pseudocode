/*
 * XREFs of ?_OnSearchActiveDirectory@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoRunDll32@CNetFolderViewCB@@CGJPBG@Z @ 0x69C60AD5 (-_DoRunDll32@CNetFolderViewCB@@CGJPBG@Z.c)
 */

// attributes: thunk
int __stdcall CNetFolderViewCB::_OnSearchActiveDirectory(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return CNetFolderViewCB::_DoRunDll32();
}

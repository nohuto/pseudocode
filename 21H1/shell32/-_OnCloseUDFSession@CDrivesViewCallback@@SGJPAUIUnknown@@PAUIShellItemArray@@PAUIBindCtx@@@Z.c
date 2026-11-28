/*
 * XREFs of ?_OnCloseUDFSession@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C236C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z @ 0x69A9B82B (-SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z.c)
 */

int __stdcall CDrivesViewCallback::_OnCloseUDFSession(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection((IUnknown *)a1[5].__vftable, a2, 0, (int)"closeSession");
}

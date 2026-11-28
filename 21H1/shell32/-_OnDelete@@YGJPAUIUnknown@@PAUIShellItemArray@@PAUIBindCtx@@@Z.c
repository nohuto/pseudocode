/*
 * XREFs of ?_OnDelete@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z @ 0x69A9B82B (-SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z.c)
 */

int __stdcall _OnDelete(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection(a1, a2, 0, (int)"delete");
}

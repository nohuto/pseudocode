/*
 * XREFs of ?_OnRestoreAll@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AF56E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRestore@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AF5660 (-_OnRestore@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 */

int __stdcall CBitBucketViewCB::_OnRestoreAll(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return CBitBucketViewCB::_OnRestore(a1, 0, a3);
}

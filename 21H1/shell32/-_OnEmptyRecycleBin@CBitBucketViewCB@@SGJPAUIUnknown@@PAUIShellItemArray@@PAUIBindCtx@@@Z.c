/*
 * XREFs of ?_OnEmptyRecycleBin@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AF5620
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z @ 0x69A2B0B4 (-SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z.c)
 */

HRESULT __thiscall CBitBucketViewCB::_OnEmptyRecycleBin(
        struct IUnknown *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT v4; // esi
  unsigned int v6; // [esp+0h] [ebp-4h]
  const char *savedregs; // [esp+4h] [ebp+0h]

  v4 = SHInvokeCommandOnPidl(
         (const ITEMIDLIST *)a2[8].__vftable,
         this,
         (const struct _ITEMIDLIST_ABSOLUTE *)"empty",
         v6,
         savedregs);
  if ( v4 == 1 )
    MessageBeep(0);
  return v4;
}

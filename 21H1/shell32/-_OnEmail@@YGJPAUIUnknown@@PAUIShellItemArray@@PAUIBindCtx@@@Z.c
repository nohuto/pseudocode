/*
 * XREFs of ?_OnEmail@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoDropOnClsid@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIUnknown@@PAUIShellItemArray@@@Z @ 0x69A9CA72 (-_DoDropOnClsid@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIUnknown@@PAUIShellItemArray@@@Z.c)
 */

int __userpurge _OnEmail@<eax>(int a1@<esi>, struct IUnknown *a2, struct IShellItemArray *a3, struct IBindCtx *a4)
{
  return _DoDropOnClsid(a1, a2, a3);
}

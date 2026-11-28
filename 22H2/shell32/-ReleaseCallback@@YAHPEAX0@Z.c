/*
 * XREFs of ?ReleaseCallback@@YAHPEAX0@Z @ 0x1801ECE00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ReleaseCallback(IUnknown *p, void *pData)
{
  IUnknown_SetSite(p, 0LL);
  ((void (__fastcall *)(IUnknown *))p->lpVtbl->Release)(p);
  return 1LL;
}

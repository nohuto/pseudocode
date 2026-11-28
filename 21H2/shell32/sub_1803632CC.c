/*
 * XREFs of sub_1803632CC @ 0x1803632CC
 * Callers:
 *     sub_1803654CC @ 0x1803654CC (sub_1803654CC.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180363198 @ 0x180363198 (sub_180363198.c)
 */

__int64 __fastcall sub_1803632CC(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  BindCtx = sub_180363198((__int64)*a4, v6, a3);
  if ( BindCtx < 0 )
    sub_180034C40((__int64 *)a4);
  return (unsigned int)BindCtx;
}

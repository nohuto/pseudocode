/*
 * XREFs of sub_18027E868 @ 0x18027E868
 * Callers:
 *     sub_18027E8E4 @ 0x18027E8E4 (sub_18027E8E4.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027E704 @ 0x18027E704 (sub_18027E704.c)
 */

__int64 __fastcall sub_18027E868(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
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
  BindCtx = sub_18027E704((__int64)*a4, (__int64)L"UI During Binding", a3);
  if ( BindCtx < 0 )
    sub_180034C40((__int64 *)a4);
  return (unsigned int)BindCtx;
}

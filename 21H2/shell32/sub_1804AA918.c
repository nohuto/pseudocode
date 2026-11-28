/*
 * XREFs of sub_1804AA918 @ 0x1804AA918
 * Callers:
 *     sub_1804AA858 @ 0x1804AA858 (sub_1804AA858.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AA79C @ 0x1804AA79C (sub_1804AA79C.c)
 */

__int64 __fastcall sub_1804AA918(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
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
  BindCtx = sub_1804AA79C((__int64)*a4, v6, a3);
  if ( BindCtx < 0 )
    sub_180034C40((__int64 *)a4);
  return (unsigned int)BindCtx;
}

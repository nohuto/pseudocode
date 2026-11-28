/*
 * XREFs of sub_18035F83C @ 0x18035F83C
 * Callers:
 *     sub_18035F8B8 @ 0x18035F8B8 (sub_18035F8B8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800D8D44 @ 0x1800D8D44 (sub_1800D8D44.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035F83C(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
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
  BindCtx = sub_1800D8D44((__int64)*a4, (__int64)L"UI During Binding", a3);
  if ( BindCtx < 0 )
    sub_180034C40((__int64 *)a4);
  return (unsigned int)BindCtx;
}

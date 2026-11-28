/*
 * XREFs of sub_1800B8F18 @ 0x1800B8F18
 * Callers:
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     sub_1800B9928 @ 0x1800B9928 (sub_1800B9928.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800B8F9C @ 0x1800B8F9C (sub_1800B8F9C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B8F18(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx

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
  BindCtx = sub_1800B8F9C(*a4, a2, a3);
  if ( BindCtx < 0 )
    sub_180034C40((__int64 *)a4);
  return (unsigned int)BindCtx;
}

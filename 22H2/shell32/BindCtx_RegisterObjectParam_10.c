/*
 * XREFs of BindCtx_RegisterObjectParam_10 @ 0x180541228
 * Callers:
 *     BindCtx_RegisterFolderEnumMode_1 @ 0x1805411A8 (BindCtx_RegisterFolderEnumMode_1.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_20 @ 0x180541128 (BindCtx_AddObjectParam_20.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_10(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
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
  BindCtx = BindCtx_AddObjectParam_20((__int64)*a4, v6, a3);
  if ( BindCtx < 0 )
    SafeRelease<IUpdatableItemSet>((__int64 *)a4);
  return (unsigned int)BindCtx;
}

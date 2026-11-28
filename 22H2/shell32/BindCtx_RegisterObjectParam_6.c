/*
 * XREFs of BindCtx_RegisterObjectParam_6 @ 0x1803B1198
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x1803B10E4 (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_5 @ 0x18027D3B4 (BindCtx_AddObjectParam_5.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_6(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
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
  BindCtx = BindCtx_AddObjectParam_5((__int64)*a4, (__int64)L"Folder Enum Mode", a3);
  if ( BindCtx < 0 )
    SafeRelease<IUpdatableItemSet>((__int64 *)a4);
  return (unsigned int)BindCtx;
}

/*
 * XREFs of BindCtx_RegisterObjectParam_9 @ 0x180536134
 * Callers:
 *     BindCtx_RegisterUIWindow_4 @ 0x180536198 (BindCtx_RegisterUIWindow_4.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     BindCtx_AddObjectParam_19 @ 0x1805360B4 (BindCtx_AddObjectParam_19.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_9(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_19((__int64)*a4, v6, a3);
    if ( BindCtx < 0 )
      SafeRelease<IUpdatableItemSet>((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}

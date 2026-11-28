/*
 * XREFs of ?_GetEnumBindCtx@@YGJPAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIBindCtx@@@Z @ 0x69C2B029
 * Callers:
 *     ?_GetEnumerator@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@KPAUIBindCtx@@PAUIUnknown@@PAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIEnumIDList@@PAU_GUID@@@Z @ 0x69C2B25D (-_GetEnumerator@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@KPAUIBindCtx@@PAUIUnknown@@PAUIViewState.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreatePostEnumOpBindCtx@@YGJPAUIBindCtx@@PBUtagENUMHINTINFO@@PAPAU1@@Z @ 0x69B3157C (-SHCreatePostEnumOpBindCtx@@YGJPAUIBindCtx@@PBUtagENUMHINTINFO@@PAPAU1@@Z.c)
 *     ?_GetEnumProperties@@YGJPAUIViewStateInfo@@PAUIItemFilter@@PAPAUIPropertyKeyStore@@@Z @ 0x69C2B0C1 (-_GetEnumProperties@@YGJPAUIViewStateInfo@@PAUIItemFilter@@PAPAUIPropertyKeyStore@@@Z.c)
 */

HRESULT __userpurge _GetEnumBindCtx@<eax>(
        int a1@<ecx>,
        struct IViewStateInfo *a2,
        struct IBindCtx *a3,
        unsigned int a4,
        struct IBindCtx **a5)
{
  HRESULT EnumProperties; // esi
  struct IItemFilter *v7; // [esp+0h] [ebp-24h]
  const struct tagENUMHINTINFO *v8; // [esp+0h] [ebp-24h]
  struct IPropertyKeyStore **v9; // [esp+4h] [ebp-20h]
  struct IBindCtx **v10; // [esp+4h] [ebp-20h]
  struct IViewStateInfo *v11; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+18h] [ebp-Ch] BYREF
  int v13; // [esp+1Ch] [ebp-8h] BYREF

  a3->__vftable = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  EnumProperties = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)a1 + 16))(
                     *(_DWORD *)(*(_DWORD *)a1 + 16),
                     a1,
                     0,
                     &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                     &v12);
  if ( EnumProperties >= 0 )
  {
    EnumProperties = _GetEnumProperties((struct IViewStateInfo *)&v13, v7, v9);
    if ( EnumProperties >= 0 )
    {
      v11 = a2;
      EnumProperties = SHCreatePostEnumOpBindCtx((int)&v11, 0, a3, v8, v10);
    }
    SafeRelease<IBrowserProgressSessionProvider>(&v12);
    SafeRelease<IBrowserProgressSessionProvider>(&v13);
  }
  return EnumProperties;
}

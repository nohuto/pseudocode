/*
 * XREFs of ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x180454670
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804540BC (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804541E8 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18008C3F0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18020BF40 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 */

__int64 __fastcall CDefView::_TryModifyMenu(
        IUnknown *punkSite,
        struct IContextMenu *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v9; // ebx
  struct IDataObject *v10; // r8
  HRESULT ItemObject; // eax
  struct IDataObject *v13; // [rsp+20h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = IUnknown_QueryService(
         (IUnknown *)punkSite[69].lpVtbl,
         (const GUID *const)&SID_SShellFolderViewCM,
         &GUID_26b79130_4c9f_4424_aefb_52cc63f4d3c6,
         &ppvOut);
  if ( v9 < 0 )
    return ((unsigned int (__fastcall *)(struct IContextMenu *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  v10 = 0LL;
  v13 = 0LL;
  if ( !a3 )
  {
    ItemObject = CDefView::GetItemObject(punkSite, 1u, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&v13);
    v10 = v13;
    v9 = ItemObject;
  }
  if ( v9 >= 0 )
  {
    IShellExtInit_Initialize(
      (struct IUnknown *)ppvOut,
      (const struct _ITEMIDLIST_ABSOLUTE *)punkSite[90].lpVtbl,
      v10,
      0LL);
    v9 = (*(__int64 (__fastcall **)(void *, struct IContextMenu *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           a2,
           &v15);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v15)(v15, a4, a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v13);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v9 < 0 )
    return ((unsigned int (__fastcall *)(struct IContextMenu *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  return (unsigned int)v9;
}

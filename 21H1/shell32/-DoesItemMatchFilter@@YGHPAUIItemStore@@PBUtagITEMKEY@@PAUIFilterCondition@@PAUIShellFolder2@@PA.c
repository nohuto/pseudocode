/*
 * XREFs of ?DoesItemMatchFilter@@YGHPAUIItemStore@@PBUtagITEMKEY@@PAUIFilterCondition@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIQueryContinue@@@Z @ 0x69C00167
 * Callers:
 *     ?IItemFilter_DoesItemMatchFilter@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIQueryContinue@@H@Z @ 0x69C003AC (-IItemFilter_DoesItemMatchFilter@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFold.c)
 *     ?_DoesItemMatchIDListFilters@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIQueryContinue@@@Z @ 0x69C007F6 (-_DoesItemMatchIDListFilters@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPropertyInfoProvider@@PAUIQueryContinue@@@Z @ 0x69C0025D (-DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPro.c)
 */

int __userpurge DoesItemMatchFilter@<eax>(
        int a1@<edx>,
        int *a2@<ecx>,
        struct IItemStore *a3,
        struct IPropertyStore *a4,
        struct IFilterCondition *a5,
        struct IShellItem *a6,
        struct IViewStateInfo *a7,
        struct IQueryContinue *a8)
{
  int matched; // ebx
  int v9; // eax
  struct IPropertyStore *v10; // edi
  struct IPropertyStoreVtbl *lpVtbl; // esi
  struct IPropertyInfoProvider *v13; // [esp+0h] [ebp-30h]
  struct IQueryContinue *v14; // [esp+4h] [ebp-2Ch]
  void *v17; // [esp+20h] [ebp-10h] BYREF
  struct IFilterCondition *v18; // [esp+24h] [ebp-Ch] BYREF
  struct IPropertyStore *v19; // [esp+28h] [ebp-8h] BYREF

  matched = 0;
  v9 = *a2;
  v19 = a4;
  if ( (*(int (__thiscall **)(_DWORD, int *, int, int, struct IPropertyStore *, struct IFilterCondition *, int, GUID *, void **))(v9 + 40))(
         *(_DWORD *)(v9 + 40),
         a2,
         1,
         a1,
         a4,
         a5,
         1,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v17) >= 0 )
  {
    v10 = v19;
    lpVtbl = v19->lpVtbl;
    v18 = 0;
    ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const IID *const, void **), struct IPropertyStore *, GUID *, struct IFilterCondition **))lpVtbl->QueryInterface)(
      lpVtbl->QueryInterface,
      v19,
      &_GUID_089f3011_bb5c_4f9c_9b8f_9a67ed446e91,
      &v18);
    if ( (*(int (__thiscall **)(_DWORD, int *, int, struct IPropertyStore *, _DWORD, GUID *, struct IPropertyStore **))(*a2 + 32))(
           *(_DWORD *)(*a2 + 32),
           a2,
           a1,
           v10,
           0,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v19) >= 0 )
    {
      matched = DoesPropertyStoreMatchFilter(v19, v18, a6, v13, v14);
      ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v19->lpVtbl->Release)(
        v19->lpVtbl->Release,
        v19);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v18);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
  }
  return matched;
}

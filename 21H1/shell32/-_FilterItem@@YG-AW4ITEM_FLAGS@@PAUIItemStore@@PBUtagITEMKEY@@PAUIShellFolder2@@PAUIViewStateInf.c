/*
 * XREFs of ?_FilterItem@@YG?AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIItemFilter@@PAUIQueryContinue@@HK@Z @ 0x69C2AC70
 * Callers:
 *     ?_FilterItem@CEnumTask@@AAEHPAUIItemStoreOwner@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z @ 0x69C2AD67 (-_FilterItem@CEnumTask@@AAEHPAUIItemStoreOwner@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z.c)
 *     ?_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2ADB6 (-_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z.c)
 * Callees:
 *     _FilterOnAttributes@12 @ 0x698A7C03 (_FilterOnAttributes@12.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IItemFilter_DoesItemMatchFilter@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIQueryContinue@@H@Z @ 0x69C003AC (-IItemFilter_DoesItemMatchFilter@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFold.c)
 */

int __fastcall _FilterItem(
        int *a1,
        struct IItemFilter *a2,
        struct IItemStore *a3,
        struct tagITEMKEY *a4,
        struct IItemStore *a5,
        struct IShellFolder2 *a6,
        int a7,
        char a8)
{
  struct IItemStore *v9; // ecx
  const struct tagITEMKEY *v10; // esi
  struct IItemStore *v11; // eax
  int v12; // edi
  const ITEMIDLIST *v13; // eax
  struct IQueryContinue *v15; // [esp+0h] [ebp-40h]
  struct IQueryContinue *v16; // [esp+0h] [ebp-40h]
  unsigned int *v17; // [esp+4h] [ebp-3Ch]
  int v18; // [esp+4h] [ebp-3Ch]
  struct IItemFilter *v19; // [esp+1Ch] [ebp-24h]
  struct IShellFolder v20; // [esp+24h] [ebp-1Ch] BYREF
  struct IItemStore *v21; // [esp+28h] [ebp-18h]
  void *v22[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v23; // [esp+3Ch] [ebp-4h]

  v19 = a2;
  v9 = a3;
  v10 = a4;
  v11 = a5;
  v12 = 0;
  v21 = a3;
  if ( !a7 )
  {
LABEL_7:
    if ( !IItemFilter_DoesItemMatchFilter(a1, v11, a2, v9, v10, a6, (struct IViewStateInfo *)0xD, v15, (int)v17) )
      return 2;
    if ( !IItemFilter_DoesItemMatchFilter(a1, a5, v19, v21, v10, a6, (struct IViewStateInfo *)2, v16, v18) )
      return 268435458;
    return v12;
  }
  v22[0] = 0;
  v23 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, struct IItemFilter *, struct IItemStore *, _DWORD, GUID *, void **))(*a1 + 32))(
         *(_DWORD *)(*a1 + 32),
         a1,
         a2,
         a3,
         0,
         &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         v22) >= 0 )
  {
    v13 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22[0] + 12))(
                                *(_DWORD *)(*(_DWORD *)v22[0] + 12),
                                v22[0]);
    v20.lpVtbl = 0;
    _GetAttributesFromFolderAndIDList(
      v13,
      (IShellFolder *)v21,
      &v20,
      (IShellFolder *)0x20080000,
      (struct IBindCtx *)&v20,
      (unsigned int)v15,
      v17);
    if ( !FilterOnAttributes((int)v20.lpVtbl, a8, 1) )
      v12 = 1073741826;
  }
  v23 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v22);
  if ( !v12 )
  {
    v9 = v21;
    a2 = v19;
    v10 = a4;
    v11 = a5;
    goto LABEL_7;
  }
  return v12;
}

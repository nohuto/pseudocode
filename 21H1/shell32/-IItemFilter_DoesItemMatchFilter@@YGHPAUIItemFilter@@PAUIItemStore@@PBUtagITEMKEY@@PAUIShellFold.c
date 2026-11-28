/*
 * XREFs of ?IItemFilter_DoesItemMatchFilter@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIQueryContinue@@H@Z @ 0x69C003AC
 * Callers:
 *     ?_FilterItem@@YG?AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIItemFilter@@PAUIQueryContinue@@HK@Z @ 0x69C2AC70 (-_FilterItem@@YG-AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInf.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoesItemMatchFilter@@YGHPAUIItemStore@@PBUtagITEMKEY@@PAUIFilterCondition@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIQueryContinue@@@Z @ 0x69C00167 (-DoesItemMatchFilter@@YGHPAUIItemStore@@PBUtagITEMKEY@@PAUIFilterCondition@@PAUIShellFolder2@@PA.c)
 *     ?_DoesItemMatchIDListFilters@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIQueryContinue@@@Z @ 0x69C007F6 (-_DoesItemMatchIDListFilters@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@.c)
 */

int __userpurge IItemFilter_DoesItemMatchFilter@<eax>(
        int *a1@<edx>,
        struct IItemStore *a2@<ecx>,
        struct IItemFilter *a3,
        struct IItemStore *a4,
        const struct tagITEMKEY *a5,
        struct IShellFolder2 *a6,
        struct IViewStateInfo *a7,
        struct IQueryContinue *a8,
        int a9)
{
  struct IItemStore *v9; // eax
  int DoesItemMatchIDListFilters; // edi
  struct IViewStateInfo *v12; // [esp+0h] [ebp-44h]
  struct IQueryContinue *v13; // [esp+4h] [ebp-40h]
  struct IItemStore *v15; // [esp+24h] [ebp-20h] BYREF
  struct IItemStore *v16; // [esp+28h] [ebp-1Ch] BYREF
  unsigned int v17[5]; // [esp+2Ch] [ebp-18h] BYREF

  v9 = a2;
  DoesItemMatchIDListFilters = 1;
  v16 = a2;
  if ( ((unsigned __int8)a7 & 1) != 0 )
  {
    DoesItemMatchIDListFilters = _DoesItemMatchIDListFilters(a3, a4, a5, a6, v12, v13);
    if ( !DoesItemMatchIDListFilters )
      return DoesItemMatchIDListFilters;
    v9 = v16;
  }
  if ( ((unsigned __int8)a7 & 2) != 0
    && (*(int (__thiscall **)(_DWORD, struct IItemStore *, int, struct IItemStore **))(*(_DWORD *)v9 + 16))(
         *(_DWORD *)(*(_DWORD *)v9 + 16),
         v9,
         1,
         &v15) >= 0 )
  {
    DoesItemMatchIDListFilters = DoesItemMatchFilter(
                                   (int)a3,
                                   a1,
                                   v15,
                                   (struct IPropertyStore *)a4,
                                   a5,
                                   (struct IShellItem *)a6,
                                   v12,
                                   v13);
    (*(void (__thiscall **)(_DWORD, struct IItemStore *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  if ( DoesItemMatchIDListFilters )
  {
    if ( ((unsigned __int8)a7 & 4) != 0
      && (*(int (__thiscall **)(_DWORD, struct IItemStore *, struct IItemStore **))(*(_DWORD *)v16 + 24))(
           *(_DWORD *)(*(_DWORD *)v16 + 24),
           v16,
           &v15) >= 0 )
    {
      DoesItemMatchIDListFilters = DoesItemMatchFilter(
                                     (int)a3,
                                     a1,
                                     v15,
                                     (struct IPropertyStore *)a4,
                                     a5,
                                     (struct IShellItem *)a6,
                                     v12,
                                     v13);
      (*(void (__thiscall **)(_DWORD, struct IItemStore *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    if ( DoesItemMatchIDListFilters
      && ((unsigned __int8)a7 & 8) != 0
      && (*(int (__thiscall **)(_DWORD, struct IItemStore *, unsigned int *, struct IItemStore **))(*(_DWORD *)v16 + 28))(
           *(_DWORD *)(*(_DWORD *)v16 + 28),
           v16,
           v17,
           &v16) >= 0
      && v16 )
    {
      DoesItemMatchIDListFilters = DoesItemMatchFilter(
                                     (int)a3,
                                     a1,
                                     v16,
                                     (struct IPropertyStore *)a4,
                                     a5,
                                     (struct IShellItem *)a6,
                                     v12,
                                     v13);
      (*(void (__thiscall **)(_DWORD, struct IItemStore *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
  }
  return DoesItemMatchIDListFilters;
}

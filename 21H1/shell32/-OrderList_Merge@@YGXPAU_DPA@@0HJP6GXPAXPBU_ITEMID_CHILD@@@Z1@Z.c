/*
 * XREFs of ?OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z @ 0x69CD80F5
 * Callers:
 *     ?_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CD9565 (-_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     ?OrderList_Reorder@@YGXPAU_DPA@@@Z @ 0x69C485DA (-OrderList_Reorder@@YGXPAU_DPA@@@Z.c)
 *     ?s_NewItem@CSFToolbar@@KGXPAXPBU_ITEMID_CHILD@@@Z @ 0x69CDB289 (-s_NewItem@CSFToolbar@@KGXPAXPBU_ITEMID_CHILD@@@Z.c)
 *     _DPA_Merge@24 @ 0x69CEDCB0 (_DPA_Merge@24.c)
 */

void __userpurge OrderList_Merge(
        struct _DPA *a1@<edx>,
        struct _DPA *a2@<ecx>,
        struct _DPA *pData,
        struct _DPA *lParam,
        int lParam_4,
        void *a6,
        void (__stdcall *a7)(void *, const struct _ITEMID_CHILD *),
        void *a8)
{
  int v9; // edi
  int v10; // esi
  struct _DPA *v11; // ecx
  const struct _ITEMID_CHILD **v12; // eax
  LPARAM v13; // [esp-4h] [ebp-1Ch]
  LPARAM v14; // [esp-4h] [ebp-1Ch]
  LPARAM v15; // [esp-4h] [ebp-1Ch]
  int v17; // [esp+14h] [ebp-4h]

  v17 = 0;
  if ( *(_DWORD *)lParam == 2 )
  {
    *(_DWORD *)lParam = 0;
    v17 = 1;
  }
  LODWORD(v13) = lParam;
  DPA_Sort(a2, OrderItem_Compare, v13);
  (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))lParam + 1))(
    ***((_DWORD ***)lParam + 1),
    *((_DWORD *)lParam + 1),
    &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
    (char *)lParam + 8);
  if ( a1 )
  {
    LODWORD(v14) = lParam;
    DPA_Merge(a2, a1, 3u, OrderItem_Compare, (PFNDPAMERGE)OrderItem_Merge, v14);
    if ( pData != (struct _DPA *)-1 )
      g_pfn_DPA_EnumCallback(a2, (PFNDAENUMCALLBACK)OrderItem_UpdatePos, pData);
    if ( *(_DWORD *)lParam != 1 && !v17 )
    {
      LODWORD(v15) = lParam;
      *(_DWORD *)lParam = 1;
      DPA_Sort(a2, OrderItem_Compare, v15);
    }
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  v10 = *(_DWORD *)a2 - 1;
  if ( v10 >= 0 )
  {
    v11 = pData;
    do
    {
      v12 = *(const struct _ITEMID_CHILD ***)(*((_DWORD *)a2 + 1) + 4 * v10);
      if ( v11 == v12[1] || v12[1] == (const struct _ITEMID_CHILD *)-1 || v9 )
      {
        CSFToolbar::s_NewItem(a6, *v12);
        v11 = pData;
      }
      --v10;
    }
    while ( v10 >= 0 );
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)lParam + 2);
  OrderList_Reorder((int *)a2);
}

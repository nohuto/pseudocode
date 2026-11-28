/*
 * XREFs of ?OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48597
 * Callers:
 *     ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AAEJPAUIShellFolder@@PAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x69C495F1 (-_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AAEJPAUIShellFolder@@PAV-$CDPA@UORDERITEM@@V-.c)
 *     ?OrderList_Clone@@YGPAU_DPA@@PAU1@@Z @ 0x69CD8085 (-OrderList_Clone@@YGPAU_DPA@@PAU1@@Z.c)
 *     ?_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CD8FB0 (-_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 *     ?_FillDPA@CSFToolbar@@MAEXK@Z @ 0x69CD92D0 (-_FillDPA@CSFToolbar@@MAEXK@Z.c)
 *     ?_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CE3D70 (-_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CE4C72 (-_MergeSeparator@CMenuSFToolbar@@IAEXPAU_DPA@@0@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UAGJXZ @ 0x69CE8D70 (-InternalResumeRT@CMNEnumTask@@UAGJXZ.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     ?OrderItem_Create@@YGPAUORDERITEM@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48490 (-OrderItem_Create@@YGPAUORDERITEM@@PAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_Free@@YGXPAUORDERITEM@@H@Z @ 0x69C484B2 (-OrderItem_Free@@YGXPAUORDERITEM@@H@Z.c)
 */

int __userpurge OrderList_Append@<eax>(
        int a1@<edx>,
        struct _DPA *a2@<ecx>,
        struct _DPA *a3,
        struct _ITEMID_CHILD *a4,
        int a5)
{
  struct ORDERITEM *v6; // eax
  LPVOID *v7; // esi

  v6 = OrderItem_Create(a1, (int)a3);
  v7 = (LPVOID *)v6;
  if ( v6 )
  {
    if ( DPA_InsertPtr(a2, 0x7FFFFFFF, v6) != -1 )
      return 1;
    OrderItem_Free(v7, 0);
  }
  return 0;
}

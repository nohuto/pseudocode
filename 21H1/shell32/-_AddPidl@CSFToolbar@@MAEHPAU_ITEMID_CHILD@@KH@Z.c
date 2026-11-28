/*
 * XREFs of ?_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CD8700
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CE3D70 (-_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     ?OrderItem_Create@@YGPAUORDERITEM@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48490 (-OrderItem_Create@@YGPAUORDERITEM@@PAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_Free@@YGXPAUORDERITEM@@H@Z @ 0x69C484B2 (-OrderItem_Free@@YGXPAUORDERITEM@@H@Z.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z @ 0x69CDAEF7 (-_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z.c)
 *     _DPA_GetPtrIndex@8 @ 0x69CEDA70 (_DPA_GetPtrIndex@8.c)
 */

int __thiscall CSFToolbar::_AddPidl(HDPA *this, struct _ITEMID_CHILD *pv, char a3, int i)
{
  struct ORDERITEM *v5; // eax
  struct ORDERITEM *v6; // ebx
  int PtrIndex; // eax
  IBDATA *v8; // eax
  int inserted; // [esp+Ch] [ebp-4h]

  if ( this[48] && (v5 = OrderItem_Create((int)pv, i), (v6 = v5) != 0) )
  {
    inserted = DPA_InsertPtr(this[48], i, v5);
    if ( inserted != -1 )
    {
      this[63] = (HDPA)((char *)this[63] + 1);
      if ( ((unsigned int)this[62] & 0x10000) == 0 && (a3 & 1) == 0 )
      {
        CSFToolbar::_SortDPA((CSFToolbar *)this, this[48]);
        PtrIndex = DPA_GetPtrIndex(this[48], v6);
      }
      else
      {
        PtrIndex = i;
      }
      v8 = (IBDATA *)(*((int (__thiscall **)(HDPA *, struct ORDERITEM *, int, _DWORD))*this + 11))(
                       this,
                       v6,
                       PtrIndex,
                       0);
      if ( v8 )
      {
        IBDATA::Release(v8);
        return 1;
      }
      g_pfn_DPA_DeletePtr(this[48], inserted);
    }
    OrderItem_Free((LPVOID *)v6, 1);
  }
  else
  {
    CoTaskMemFree(pv);
  }
  return 0;
}

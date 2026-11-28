/*
 * XREFs of ?_FillToolbar@CSFToolbar@@MAEXXZ @ 0x69CD9480
 * Callers:
 *     ?_FillToolbar@CMenuSFToolbar@@MAEXXZ @ 0x69CE4140 (-_FillToolbar@CMenuSFToolbar@@MAEXXZ.c)
 *     ?_OnFSNotifyRename@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z @ 0x69CE52D0 (-_OnFSNotifyRename@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?OrderItem_Create@@YGPAUORDERITEM@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48490 (-OrderItem_Create@@YGPAUORDERITEM@@PAU_ITEMID_CHILD@@H@Z.c)
 *     ?_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z @ 0x69CDAEF7 (-_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z.c)
 */

void __thiscall CSFToolbar::_FillToolbar(CSFToolbar *this)
{
  int v2; // eax
  int v3; // esi
  int v4; // eax
  struct _DPA *v5; // ecx
  int v6; // eax
  int *v7; // ebx
  int v8; // ebx
  HDPA v9; // eax
  int *v10; // ecx
  struct ORDERITEM *v11; // eax

  v2 = *((_DWORD *)this + 62);
  if ( (v2 & 4) != 0 )
  {
    v3 = 0;
    if ( *((_DWORD *)this + 38) )
    {
      *((_DWORD *)this + 62) = v2 | 8;
      v4 = *((_DWORD *)this + 47);
      if ( v4 )
      {
        v5 = (struct _DPA *)*((_DWORD *)this + 49);
        if ( v5 )
        {
          DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
          v4 = *((_DWORD *)this + 47);
        }
        *((_DWORD *)this + 49) = v4;
        v6 = *(_DWORD *)this;
        *((_DWORD *)this + 47) = 0;
        (*(void (__thiscall **)(CSFToolbar *))(v6 + 24))(this);
      }
      else
      {
        v7 = (int *)*((_DWORD *)this + 48);
        if ( v7 )
        {
          v8 = *v7;
          v9 = DPA_Create(v8);
          *((_DWORD *)this + 49) = v9;
          if ( v9 )
          {
            if ( v8 > 0 )
            {
              do
              {
                v10 = *(int **)(*(_DWORD *)(*((_DWORD *)this + 48) + 4) + 4 * v3);
                v11 = OrderItem_Create(*v10, v10[1]);
                if ( v11 )
                  DPA_InsertPtr(*((HDPA *)this + 49), v3, v11);
                ++v3;
              }
              while ( v3 < v8 );
            }
          }
        }
        CSFToolbar::_SortDPA(this, *((struct _DPA **)this + 49));
      }
      (*(void (__thiscall **)(CSFToolbar *, int))(*(_DWORD *)this + 48))(this, 96);
    }
  }
}

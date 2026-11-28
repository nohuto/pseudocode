/*
 * XREFs of ?_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CD8FB0
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CE40B0 (-_EnumDone@CMenuSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderItem_Compare@@YGHPAX0J@Z @ 0x69C48310 (-OrderItem_Compare@@YGHPAX0J@Z.c)
 *     ?OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48597 (-OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z.c)
 *     _SHIsTempDisplayMode@0 @ 0x69C67198 (_SHIsTempDisplayMode@0.c)
 *     ?_RememberOrder@CSFToolbar@@IAEXXZ @ 0x69CDAE32 (-_RememberOrder@CSFToolbar@@IAEXXZ.c)
 *     ?_UpdateButtons@CSFToolbar@@IAEXXZ @ 0x69CDB03D (-_UpdateButtons@CSFToolbar@@IAEXXZ.c)
 */

void __thiscall CSFToolbar::_EnumDone(CSFToolbar *this, HDPA a2, struct _DPA *a3)
{
  CSFToolbar *v3; // edi
  struct _DPA *v4; // eax
  struct _DPA *v5; // ecx
  int v6; // ebx
  int v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // ebx
  struct _DPA *v11; // eax
  struct _DPA *v12; // ebx
  int v13; // ecx
  _DWORD *v14; // eax
  struct _DPA *v15; // eax
  _BYTE v16[12]; // [esp-4h] [ebp-50h]
  LPARAM v17; // [esp-4h] [ebp-50h]
  void *v18; // [esp+Ch] [ebp-40h]
  void *p; // [esp+10h] [ebp-3Ch]
  int v20; // [esp+14h] [ebp-38h]
  int i; // [esp+20h] [ebp-2Ch]
  struct _DPA *v23; // [esp+24h] [ebp-28h]
  HDPA v24; // [esp+28h] [ebp-24h]
  int lParam; // [esp+2Ch] [ebp-20h] BYREF
  int lParam_4; // [esp+30h] [ebp-1Ch]
  int v27; // [esp+34h] [ebp-18h]
  int v28; // [esp+38h] [ebp-14h]
  int v29; // [esp+3Ch] [ebp-10h]
  int v30; // [esp+40h] [ebp-Ch]
  int v31; // [esp+44h] [ebp-8h]

  v3 = this;
  if ( a2 )
  {
    v23 = DPA_Create(4);
    if ( v23 )
    {
      v4 = DPA_Create(4);
      v24 = v4;
      if ( v4 )
      {
        v20 = 1;
        if ( *((_DWORD *)v3 + 48) )
        {
          if ( !*(_DWORD *)a3 )
            OrderList_Append(0, a3, 0, *(struct _ITEMID_CHILD **)&v16[4], *(int *)&v16[8]);
          v27 = 0;
          v28 = 0;
          v29 = 0;
          v30 = 0;
          v31 = 0;
          lParam = 0;
          lParam_4 = *((_DWORD *)v3 + 38);
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)lParam_4 + 4))(
            *(_DWORD *)(*(_DWORD *)lParam_4 + 4),
            lParam_4);
          if ( (*((_DWORD *)v3 + 62) & 0x2000000) != 0 )
            v29 = 0x10000000;
          *(_DWORD *)v16 = &lParam;
          DPA_Sort(a3, OrderItem_Compare, *(LPARAM *)v16);
          LODWORD(v17) = &lParam;
          DPA_Sort(a2, OrderItem_Compare, v17);
          v5 = a3;
          v6 = 0;
          v7 = 0;
          v8 = *(_DWORD *)a3;
          if ( *(int *)a3 > 0 )
          {
            while ( 1 )
            {
              if ( v7 >= *(_DWORD *)a2 )
              {
LABEL_15:
                v3 = this;
                break;
              }
              *(_DWORD *)v16 = &lParam;
              v18 = *(void **)(*((_DWORD *)v5 + 1) + 4 * v6);
              p = *(void **)(*((_DWORD *)a2 + 1) + 4 * v7);
              v9 = OrderItem_Compare(v18, p, *(LPARAM *)v16);
              if ( v9 <= 0 )
              {
                ++v6;
                if ( v9 < 0 )
                {
                  DPA_InsertPtr(v23, 0x7FFFFFFF, v18);
                  goto LABEL_14;
                }
              }
              else
              {
                DPA_InsertPtr(v24, 0x7FFFFFFF, p);
              }
              ++v7;
LABEL_14:
              v5 = a3;
              v8 = *(_DWORD *)a3;
              if ( v6 >= *(_DWORD *)a3 )
                goto LABEL_15;
            }
          }
          if ( v6 < v8 )
          {
            do
            {
              DPA_InsertPtr(v23, 0x7FFFFFFF, *(void **)(*((_DWORD *)v5 + 1) + 4 * v6));
              v5 = a3;
              ++v6;
            }
            while ( v6 < *(_DWORD *)a3 );
            v3 = this;
          }
          if ( v7 < *(_DWORD *)a2 )
          {
            do
              DPA_InsertPtr(v24, 0x7FFFFFFF, *(void **)(*((_DWORD *)a2 + 1) + 4 * v7++));
            while ( v7 < *(_DWORD *)a2 );
            v3 = this;
          }
          (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v3 + 38) + 8))(
            *(_DWORD *)(**((_DWORD **)v3 + 38) + 8),
            *((_DWORD *)v3 + 38));
        }
        else
        {
          DPA_Destroy(v4);
          v20 = 0;
          v24 = a2;
          *((_DWORD *)v3 + 48) = DPA_Create(*(_DWORD *)a2);
        }
        v10 = 0;
        SendMessageW(*((HWND *)v3 + 41), 0xBu, 0LL, *(LPARAM *)&v16[4]);
        if ( *((_DWORD *)v3 + 48) )
        {
          (*(void (__thiscall **)(CSFToolbar *, int))(*(_DWORD *)v3 + 124))(v3, 1);
          v11 = v23;
          if ( *(int *)v23 > 0 )
          {
            do
            {
              (*(void (__thiscall **)(CSFToolbar *, _DWORD, int))(*(_DWORD *)v3 + 112))(
                v3,
                **(_DWORD **)(*((_DWORD *)v11 + 1) + 4 * v10),
                1);
              v11 = v23;
              ++v10;
            }
            while ( v10 < *(_DWORD *)v23 );
          }
          v12 = v24;
          v13 = 0;
          for ( i = 0; v13 < *(_DWORD *)v24; i = v13 )
          {
            v14 = *(_DWORD **)(*((_DWORD *)v24 + 1) + 4 * v13);
            (*(void (__thiscall **)(CSFToolbar *, _DWORD, int, _DWORD))(*(_DWORD *)v3 + 108))(v3, *v14, 1, v14[1]);
            v13 = i + 1;
          }
          (*(void (__thiscall **)(CSFToolbar *, _DWORD))(*(_DWORD *)v3 + 124))(v3, 0);
        }
        else
        {
          v12 = v24;
        }
        if ( v20 )
          DPA_Destroy(v12);
      }
      DPA_Destroy(v23);
    }
  }
  SendMessageW(*((HWND *)v3 + 41), 0xBu, 1uLL, *(LPARAM *)&v16[4]);
  v15 = (struct _DPA *)*((_DWORD *)v3 + 49);
  if ( v15 )
  {
    DPA_DestroyCallback(v15, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
    *((_DWORD *)v3 + 49) = 0;
  }
  CSFToolbar::_RememberOrder(v3);
  (*(void (__thiscall **)(CSFToolbar *))(*(_DWORD *)v3 + 68))(v3);
  CSFToolbar::_UpdateButtons(v3);
  (*(void (__thiscall **)(CSFToolbar *, _DWORD))(*(_DWORD *)v3 + 160))(v3, 0);
  if ( !SHIsTempDisplayMode() )
    (*(void (__thiscall **)(CSFToolbar *))(*(_DWORD *)v3 + 180))(v3);
  *((_DWORD *)v3 + 62) &= ~8u;
}

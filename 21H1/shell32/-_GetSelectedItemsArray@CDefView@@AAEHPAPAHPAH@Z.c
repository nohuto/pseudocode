/*
 * XREFs of ?_GetSelectedItemsArray@CDefView@@AAEHPAPAHPAH@Z @ 0x69A4D28F
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AAEXXZ @ 0x69A5116A (-_SameViewMoveIcons@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge CDefView::_GetSelectedItemsArray@<eax>(CDefView *this@<ecx>, int a2@<ebx>, int **a3, int *a4)
{
  int ItemCount; // eax
  int v6; // edi
  int *v7; // ebx
  int i; // eax
  unsigned int v9; // edx
  int (__thiscall *v10)(_DWORD, _DWORD, unsigned int, int, _DWORD, unsigned int *); // esi
  int **v11; // ecx
  int v13; // [esp-18h] [ebp-38h]
  SIZE_T v14; // [esp-8h] [ebp-28h]
  int v16; // [esp+10h] [ebp-10h]
  unsigned int v17; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  *a3 = 0;
  ItemCount = IListControl_GetItemCount(*((_DWORD *)this + 195), 1);
  v6 = ItemCount;
  if ( !ItemCount )
  {
    v11 = a3;
    return *v11 != 0;
  }
  v16 = 0;
  HIDWORD(v14) = a2;
  LODWORD(v14) = 4 * ItemCount;
  v7 = (int *)LocalAlloc(0x40u, v14);
  if ( v7 )
  {
    v13 = *((_DWORD *)this + 195);
    for ( i = (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD, unsigned int *))(*(_DWORD *)v13 + 128))(
                *(_DWORD *)(*(_DWORD *)v13 + 128),
                v13,
                -1,
                1,
                0,
                &v17); !i && v16 < v6; i = v10(v10, *((_DWORD *)this + 195), v9, 1, 0, &v17) )
    {
      v9 = v17;
      v7[v16++] = v17;
      v10 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int, _DWORD, unsigned int *))(**((_DWORD **)this + 195)
                                                                                            + 128);
    }
    if ( v16 == v6 )
    {
      v11 = a3;
      *a4 = v6;
      *a3 = v7;
      return *v11 != 0;
    }
    LocalFree(v7);
  }
  v11 = a3;
  return *v11 != 0;
}

/*
 * XREFs of ?GetItemGroup@CListViewHost@@UAGJHHPAH@Z @ 0x69C01F00
 * Callers:
 *     ?GetItemGroupCount@CListViewHost@@UAGJHPAH@Z @ 0x698D5360 (-GetItemGroupCount@CListViewHost@@UAGJHPAH@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z @ 0x69976FE1 (-_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z.c)
 *     ?_CmpLeftToRightTopToBottom@CListViewHost@@CGHPBH0J@Z @ 0x69C03FB0 (-_CmpLeftToRightTopToBottom@CListViewHost@@CGHPBH0J@Z.c)
 *     ?_ValidateGroupIndex@CSelectionManager@@AAEHPAVCListViewHost@@HH@Z @ 0x69C06653 (-_ValidateGroupIndex@CSelectionManager@@AAEHPAVCListViewHost@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CListViewHost::GetItemGroup(CListViewHost *this, int a2, int a3, int *a4)
{
  int v4; // ecx
  int v5; // esi
  int *v6; // eax
  int v7; // eax
  int *v8; // eax
  int v9; // ecx
  int v10; // edi
  int v11; // eax
  PVOID ItemPtr; // eax
  int v14; // [esp+10h] [ebp-Ch]
  int v15; // [esp+14h] [ebp-8h] BYREF

  *a4 = -1;
  v4 = *((_DWORD *)this + 165);
  if ( v4 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, int, int, int *))(*(_DWORD *)v4 + 28))(
           *(_DWORD *)(*(_DWORD *)v4 + 28),
           v4,
           a2,
           a3,
           &v15);
    if ( v5 >= 0 )
    {
      v6 = (int *)*((_DWORD *)this + 20);
      if ( v6 )
        v7 = *v6;
      else
        v7 = 0;
      if ( v15 < v7 )
      {
        *a4 = v15;
        return v5;
      }
      return -2147467259;
    }
  }
  else
  {
    v8 = (int *)*((_DWORD *)this + 20);
    v14 = 0;
    if ( v8 )
    {
      v9 = *v8;
      v15 = *v8;
    }
    else
    {
      v9 = 0;
      v15 = 0;
    }
    v10 = 0;
    v11 = -1;
    do
    {
      if ( v10 >= v9 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v10);
      v14 += IItemCollection_GetItemCountCached(*(void **)(*(_DWORD *)ItemPtr + 20));
      if ( a2 >= v14 )
      {
        v11 = *a4;
      }
      else
      {
        *a4 = v10;
        v11 = v10;
      }
      v9 = v15;
      ++v10;
    }
    while ( v11 == -1 );
    v5 = 0;
    if ( v11 == -1 )
      return -2147467259;
  }
  return v5;
}

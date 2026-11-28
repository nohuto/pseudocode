/*
 * XREFs of ?GetItemInGroup@CListViewHost@@UAGJHHPAH@Z @ 0x69C01FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 */

int __stdcall CListViewHost::GetItemInGroup(CListViewHost *this, unsigned int a2, int a3, int *a4)
{
  int v4; // ecx
  int v5; // esi
  int *v6; // eax
  int v7; // esi
  int v8; // ecx
  int v9; // eax
  PVOID ItemPtr; // eax
  int v12; // [esp+10h] [ebp-8h]
  int v13; // [esp+14h] [ebp-4h]

  *a4 = -1;
  v4 = *((_DWORD *)this + 165);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, int, int *))(*(_DWORD *)v4 + 24))(
             *(_DWORD *)(*(_DWORD *)v4 + 24),
             v4,
             a2,
             a3,
             a4);
  v6 = (int *)*((_DWORD *)this + 20);
  v7 = 0;
  v13 = 0;
  if ( v6 )
  {
    v8 = *v6;
    v12 = *v6;
  }
  else
  {
    v8 = 0;
    v12 = 0;
  }
  v9 = -1;
  do
  {
    if ( v7 >= v8 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v7);
    if ( v7 == a2 )
      *a4 = a3 + v13;
    v13 += IItemCollection_GetItemCountCached(*(void **)(*(_DWORD *)ItemPtr + 20));
    ++v7;
    v9 = *a4;
    v8 = v12;
  }
  while ( *a4 == -1 );
  v5 = 0;
  if ( v9 == -1 )
    return -2147467259;
  return v5;
}

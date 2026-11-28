/*
 * XREFs of ?SetImageListSize@CIconCache@@QAEJXZ @ 0x6991063E
 * Callers:
 *     _IconCacheRestore@4 @ 0x699101F2 (_IconCacheRestore@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CIconCache::SetImageListSize(CIconCache *this)
{
  int v1; // ecx
  int *v2; // eax
  int v3; // ebx
  int v4; // edi
  int v5; // eax

  v1 = 0;
  v2 = (int *)*((_DWORD *)g_pIconCache + 5);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = 0;
  do
  {
    if ( v4 >= 24 )
      break;
    v5 = Global_WindowsStorage_Untyped_rgshil();
    v1 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(v4 + v5) + 76))(
           *(_DWORD *)(**(_DWORD **)(v4 + v5) + 76),
           *(_DWORD *)(v4 + v5),
           v3);
    v4 += 4;
  }
  while ( v1 >= 0 );
  return v1;
}

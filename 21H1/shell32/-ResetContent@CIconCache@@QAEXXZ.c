/*
 * XREFs of ?ResetContent@CIconCache@@QAEXXZ @ 0x69AA60E2
 * Callers:
 *     _IconCacheRestore@4 @ 0x699101F2 (_IconCacheRestore@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?KeepN@CNonFileTable@@QAEXPAPAU_HashTable@@I@Z @ 0x6995BB3E (-KeepN@CNonFileTable@@QAEXPAPAU_HashTable@@I@Z.c)
 *     ?ResetContent@CRecoveryTable@@QAEXPAPAU_HashTable@@@Z @ 0x69AA613C (-ResetContent@CRecoveryTable@@QAEXPAPAU_HashTable@@@Z.c)
 */

void __thiscall CIconCache::ResetContent(CIconCache *this)
{
  CIconCache *v1; // esi
  int v2; // edi
  int v3; // eax

  v1 = g_pIconCache;
  CRecoveryTable::ResetContent((CIconCache *)((char *)g_pIconCache + 20), *((struct _HashTable ***)g_pIconCache + 7));
  v2 = 0;
  CNonFileTable::KeepN((HDSA *)v1 + 1, *((struct _HashTable ***)v1 + 7), 0);
  CNonFileTable::KeepN((HDSA *)v1 + 3, *((struct _HashTable ***)v1 + 7), 0);
  do
  {
    v3 = Global_WindowsStorage_Untyped_rgshil();
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(v2 + v3) + 36))(
      *(_DWORD *)(**(_DWORD **)(v2 + v3) + 36),
      *(_DWORD *)(v2 + v3),
      -1);
    v2 += 4;
  }
  while ( v2 < 24 );
}

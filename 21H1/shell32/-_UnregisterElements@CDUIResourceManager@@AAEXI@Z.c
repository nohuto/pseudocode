/*
 * XREFs of ?_UnregisterElements@CDUIResourceManager@@AAEXI@Z @ 0x698F98CB
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_RegisterElements@CDUIResourceManager@@AAEJXZ @ 0x698AF3AE (-_RegisterElements@CDUIResourceManager@@AAEJXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x698F17D4 (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CDUIResourceManager::_UnregisterElements(CDUIResourceManager *this, unsigned int a2)
{
  unsigned int v3; // esi
  int v4; // eax
  void (__thiscall *v5)(_DWORD); // edi

  v3 = 0;
  if ( *((_DWORD *)this + 8) && a2 )
  {
    do
    {
      v4 = *((_DWORD *)this + 8);
      v5 = *(void (__thiscall **)(_DWORD))(v4 + 8 * v3 + 4);
      if ( v5 )
        v5(*(_DWORD *)(v4 + 8 * v3 + 4));
      ++v3;
    }
    while ( v3 < a2 );
  }
}

/*
 * XREFs of ?_RegisterElements@CDUIResourceManager@@AAEJXZ @ 0x698AF3AE
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AAEXI@Z @ 0x698F98CB (-_UnregisterElements@CDUIResourceManager@@AAEXI@Z.c)
 */

int __thiscall CDUIResourceManager::_RegisterElements(CDUIResourceManager *this)
{
  unsigned int v1; // edi
  int v3; // esi
  int (__thiscall *v4)(_DWORD); // ecx
  unsigned int v5; // edi
  int (__thiscall *v7)(_DWORD); // ecx

  v1 = 0;
  v3 = 0;
  do
  {
    if ( v1 >= *((_DWORD *)this + 6) )
      break;
    v4 = *(int (__thiscall **)(_DWORD))(*((_DWORD *)this + 5) + 4 * v1);
    v3 = v4(v4);
    ++v1;
  }
  while ( v3 >= 0 );
  v5 = 0;
  if ( v3 >= 0 && *((_DWORD *)this + 8) )
  {
    do
    {
      if ( v5 >= *((_DWORD *)this + 9) )
        break;
      v7 = *(int (__thiscall **)(_DWORD))(*((_DWORD *)this + 8) + 8 * v5);
      v3 = v7(v7);
      if ( v3 < 0 )
        CDUIResourceManager::_UnregisterElements(this, v5);
      ++v5;
    }
    while ( v3 >= 0 );
  }
  return v3;
}

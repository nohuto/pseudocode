/*
 * XREFs of ?_RegisterElements@CDUIResourceManager@@AAEJXZ @ 0x103CD388
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AAEXI@Z @ 0x103CD433 (-_UnregisterElements@CDUIResourceManager@@AAEXI@Z.c)
 */

int __thiscall CDUIResourceManager::_RegisterElements(CDUIResourceManager *this)
{
  unsigned int v1; // edi
  int v3; // esi
  int (__thiscall *v4)(_DWORD); // ecx
  unsigned int v5; // edi
  int (__thiscall *v6)(_DWORD); // ecx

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
      v6 = *(int (__thiscall **)(_DWORD))(*((_DWORD *)this + 8) + 8 * v5);
      v3 = v6(v6);
      if ( v3 < 0 )
        CDUIResourceManager::_UnregisterElements(this, v5);
      ++v5;
    }
    while ( v3 >= 0 );
  }
  return v3;
}

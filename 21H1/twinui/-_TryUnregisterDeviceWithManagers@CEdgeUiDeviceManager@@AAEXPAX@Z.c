/*
 * XREFs of ?_TryUnregisterDeviceWithManagers@CEdgeUiDeviceManager@@AAEXPAX@Z @ 0x10232767
 * Callers:
 *     ?OnMessage@CEdgeUiDeviceManager@@UAGJIIJ@Z @ 0x10232500 (-OnMessage@CEdgeUiDeviceManager@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CEdgeUiDeviceManager::_TryUnregisterDeviceWithManagers(CEdgeUiDeviceManager *this, void *a2)
{
  bool v3; // al
  unsigned int v4; // edi
  int v5; // [esp-Ch] [ebp-18h]
  unsigned int v6; // [esp+8h] [ebp-4h]

  v3 = 0;
  v4 = 0;
  v6 = *((_DWORD *)this + 17);
  if ( v6 )
  {
    do
    {
      if ( v3 )
        break;
      v5 = *(_DWORD *)(*((_DWORD *)this + 16) + 4 * v4);
      v3 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)v5 + 16))(*(_DWORD *)(*(_DWORD *)v5 + 16), v5, a2) >= 0;
      ++v4;
    }
    while ( v4 < v6 );
  }
}

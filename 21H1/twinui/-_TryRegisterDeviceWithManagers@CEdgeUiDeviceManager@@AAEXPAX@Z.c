/*
 * XREFs of ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AAEXPAX@Z @ 0x1023271F
 * Callers:
 *     ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UAGJXZ @ 0x100CB9C0 (-RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UAGJXZ.c)
 *     ?PerformDelayedInitialization@CEdgeUiDeviceManager@@UAGJXZ @ 0x10124D60 (-PerformDelayedInitialization@CEdgeUiDeviceManager@@UAGJXZ.c)
 *     ?OnMessage@CEdgeUiDeviceManager@@UAGJIIJ@Z @ 0x10232500 (-OnMessage@CEdgeUiDeviceManager@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(CEdgeUiDeviceManager *this, void *a2)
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
      v3 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, a2) >= 0;
      ++v4;
    }
    while ( v4 < v6 );
  }
}

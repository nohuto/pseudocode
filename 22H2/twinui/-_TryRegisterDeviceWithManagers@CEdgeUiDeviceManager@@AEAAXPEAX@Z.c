/*
 * XREFs of ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1801F10B0
 * Callers:
 *     ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ @ 0x18009B150 (-RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ.c)
 *     ?PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ @ 0x1800A0010 (-PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ.c)
 *     ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x1801F0EC0 (-OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(CEdgeUiDeviceManager *this, void *a2)
{
  unsigned __int64 v2; // rdi
  bool v3; // al
  unsigned __int64 i; // rsi
  __int64 v7; // rcx

  v2 = *((_QWORD *)this + 16);
  v3 = 0;
  for ( i = 0LL; i < v2; ++i )
  {
    if ( v3 )
      break;
    v7 = *(_QWORD *)(*((_QWORD *)this + 15) + 8 * i);
    v3 = (*(int (__fastcall **)(__int64, void *))(*(_QWORD *)v7 + 24LL))(v7, a2) >= 0;
  }
}

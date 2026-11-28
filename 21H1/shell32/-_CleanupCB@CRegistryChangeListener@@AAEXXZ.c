/*
 * XREFs of ?_CleanupCB@CRegistryChangeListener@@AAEXXZ @ 0x69979441
 * Callers:
 *     ?s_CleanupCB@CRegistryChangeListener@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z @ 0x69979430 (-s_CleanupCB@CRegistryChangeListener@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CRegistryChangeListener@@UAGKXZ @ 0x6995C750 (-Release@CRegistryChangeListener@@UAGKXZ.c)
 */

void __thiscall CRegistryChangeListener::_CleanupCB(PTP_WAIT *this)
{
  LPVOID v2; // eax
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  WaitForThreadpoolWaitCallbacks(this[5], 1);
  CloseThreadpoolWait(this[5]);
  this[5] = 0;
  if ( CoInitializeEx(0, 6u) >= 0 )
  {
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0, 1u, &_GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, LPVOID, PTP_WAIT))(*(_DWORD *)ppv + 16))(
        *(_DWORD *)(*(_DWORD *)ppv + 16),
        ppv,
        this[6]);
      v2 = ppv;
      this[6] = 0;
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    }
    CoUninitialize();
  }
  CRegistryChangeListener::Release((CRegistryChangeListener *)this);
}

/*
 * XREFs of ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x18009B500
 * Callers:
 *     ?s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18009B5D0 (-s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRegistryChangeListener::_CleanupCB(PTP_WAIT *this)
{
  unsigned int v2; // edx
  LPVOID v3; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  WaitForThreadpoolWaitCallbacks(this[5], 1);
  CloseThreadpoolWait(this[5]);
  this[5] = 0LL;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *((unsigned int *)this + 12));
      v3 = ppv;
      *((_DWORD *)this + 12) = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
    }
    CoUninitialize();
  }
  CRegistryChangeListener::Release((CRegistryChangeListener *)this, v2);
}

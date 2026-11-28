/*
 * XREFs of ?_CleanupCB@CRegistryChangeListener@@AAEXXZ @ 0x103CF384
 * Callers:
 *     ?s_CleanupCB@CRegistryChangeListener@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z @ 0x103CF410 (-s_CleanupCB@CRegistryChangeListener@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@CRegistryChangeListener@@UAGKXZ @ 0x10117D30 (-Release@CRegistryChangeListener@@UAGKXZ.c)
 *     _CoInitializeEx@8 @ 0x10126C6E (_CoInitializeEx@8.c)
 *     _CoUninitialize@0 @ 0x10126C7E (_CoUninitialize@0.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     _CloseThreadpoolWait@4 @ 0x10127D29 (_CloseThreadpoolWait@4.c)
 *     _WaitForThreadpoolWaitCallbacks@8 @ 0x10127D2F (_WaitForThreadpoolWaitCallbacks@8.c)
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

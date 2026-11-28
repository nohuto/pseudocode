/*
 * XREFs of ?s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801BA4A0
 * Callers:
 *     <none>
 * Callees:
 *     CoCreateInstance_0 @ 0x1802284AF (CoCreateInstance_0.c)
 *     CoUninitialize_0 @ 0x1802285BE (CoUninitialize_0.c)
 *     CoInitializeEx_0 @ 0x1802285EE (CoInitializeEx_0.c)
 *     CloseThreadpoolWait_0 @ 0x180228C87 (CloseThreadpoolWait_0.c)
 *     WaitForThreadpoolWaitCallbacks_0 @ 0x180228C93 (WaitForThreadpoolWaitCallbacks_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRegistryChangeListener::s_CleanupCB(PTP_CALLBACK_INSTANCE a1, PTP_WAIT *a2, PTP_WORK a3)
{
  LPVOID v4; // rcx
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  WaitForThreadpoolWaitCallbacks_0(a2[5], 1);
  CloseThreadpoolWait_0(a2[5]);
  a2[5] = 0LL;
  if ( CoInitializeEx_0(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *((unsigned int *)a2 + 12));
      v4 = ppv;
      *((_DWORD *)a2 + 12) = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
    CoUninitialize_0();
  }
  CRegistryChangeListener::Release((CRegistryChangeListener *)a2);
}

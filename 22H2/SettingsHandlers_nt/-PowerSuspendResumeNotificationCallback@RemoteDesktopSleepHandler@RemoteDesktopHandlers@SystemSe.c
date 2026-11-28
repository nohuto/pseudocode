/*
 * XREFs of ?PowerSuspendResumeNotificationCallback@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@CAKPEAXK0@Z @ 0x1801B3890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::PowerSuspendResumeNotificationCallback(
        _QWORD *a1,
        __int64 a2,
        void *a3)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( a1 )
  {
    v8 = 0LL;
    v5 = a1[31];
    if ( v5 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
             a1[31],
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             &v8);
      v4 = v8;
      if ( v6 >= 0 )
      {
        if ( v8 )
        {
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*a1 + 192LL))(a1, a1);
          v4 = v8;
        }
      }
    }
  }
  if ( v4 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, void *))(*(_QWORD *)v4 + 16LL))(v4, a2, a3);
  }
  return 0LL;
}

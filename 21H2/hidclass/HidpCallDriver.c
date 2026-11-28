/*
 * XREFs of HidpCallDriver @ 0x1C00038C0
 * Callers:
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0005FA0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000FA60 (HidpFdoSendIdleIrpWorker.c)
 *     HidpCallDriverAsynchronous @ 0x1C0017284 (HidpCallDriverAsynchronous.c)
 *     HidpIrpMajorDefault @ 0x1C00172BC (HidpIrpMajorDefault.c)
 *     ReadPolledDevice @ 0x1C001CF24 (ReadPolledDevice.c)
 *     HidpQueryIdForClientPdo @ 0x1C00315A0 (HidpQueryIdForClientPdo.c)
 *     HidpFdoPnp @ 0x1C0032180 (HidpFdoPnp.c)
 *     HidpCallDriverSynchronous @ 0x1C00366A0 (HidpCallDriverSynchronous.c)
 *     HidpRemoveDevice @ 0x1C00395E8 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qqcd @ 0x1C00095B0 (WPP_RECORDER_SF_qqcd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C00164E0 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpCallDriver(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  unsigned __int8 *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rdi
  int v7; // edx
  unsigned int v8; // esi

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      10,
      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
  }
  if ( (char)--*(_BYTE *)(v2 + 67) <= 0 )
    KeBugCheckEx(0x35u, v2, 0LL, 0LL, 0LL);
  v4 = (unsigned __int8 *)(*(_QWORD *)(v2 + 184) - 72LL);
  *(_QWORD *)(v2 + 184) = v4;
  v5 = *v4;
  *((_QWORD *)v4 + 5) = a1;
  v6 = *(_QWORD *)(a1 + 64);
  v8 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v6 + 40) + 8 * v5 + 32))(a1, v2);
  if ( *(_BYTE *)(v6 + 24) )
    v6 = *(_QWORD *)(v6 + 96);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v7) = 5;
      WPP_RECORDER_SF_qqcd(
        *(_QWORD *)(v6 + 704),
        v7,
        4,
        11,
        (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
        *(_QWORD *)(v6 + 32),
        v2,
        v5,
        v8);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v7) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        4,
        12,
        (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
    }
  }
  return v8;
}

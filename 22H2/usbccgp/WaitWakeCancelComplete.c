/*
 * XREFs of WaitWakeCancelComplete @ 0x1C0016370
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003D40 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00064A0 (WPP_RECORDER_SF_qq.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0014698 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C00147F0 (CheckParentWaitWake.c)
 */

void __fastcall WaitWakeCancelComplete(char *Csq, PIRP Irp)
{
  char *v2; // rdi
  void (__fastcall *v4)(_IO_CSQ *, _IRP *); // rsi

  v2 = Csq - 32;
  v4 = (void (__fastcall *)(_IO_CSQ *, _IRP *))*((_QWORD *)Csq + 25);
  CheckParentWaitWake((unsigned __int8 *)v4);
  Irp->IoStatus.Status = -1073741536;
  if ( *((_BYTE *)v4 + 1362) )
  {
    CancelRemoteWakeNotificationIrp(v2, Irp);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        *((_QWORD *)v2 + 49),
        4u,
        3u,
        0xAu,
        (__int64)&WPP_c22e0bd291983066d7104eda50c0b1f9_Traceguids,
        *((_QWORD *)v2 + 28),
        Irp);
    IofCompleteRequest(Irp, 0);
    UsbcReleaseRemoveLock((__int64)v4, (__int64)Irp);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)v4 + 200), Irp, 0x20u);
  }
}

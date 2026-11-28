/*
 * XREFs of PdoIdleCancelComplete @ 0x1C000C490
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DD0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00066F0 (WPP_RECORDER_SF_qq.c)
 *     AllocateWorker @ 0x1C000C5C0 (AllocateWorker.c)
 */

void __fastcall PdoIdleCancelComplete(char *Csq, PIRP Irp)
{
  void (__fastcall *v2)(_IO_CSQ *, _IRP *); // rbp
  char *v3; // rbx
  __int64 Pool2; // rax
  void *v6; // rsi

  v2 = (void (__fastcall *)(_IO_CSQ *, _IRP *))*((_QWORD *)Csq + 14);
  v3 = Csq - 120;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *((_QWORD *)v3 + 49),
      4u,
      7u,
      0xBu,
      (__int64)&WPP_c22e0bd291983066d7104eda50c0b1f9_Traceguids,
      *((_QWORD *)v3 + 28),
      Irp);
  if ( v3[301] )
  {
    Pool2 = ExAllocatePool2(64LL, 24LL, 1130525525LL);
    v6 = (void *)Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 16) = Irp;
      *(_QWORD *)Pool2 = v3;
      *(_DWORD *)(Pool2 + 8) = -1073741536;
      if ( (int)AllocateWorker(v2, &PdoIdleCancelCompleteWorker, Pool2) >= 0 )
        return;
      ExFreePoolWithTag(v6, 0x43627355u);
    }
  }
  Irp->IoStatus.Status = -1073741536;
  IofCompleteRequest(Irp, 0);
  UsbcReleaseRemoveLock((__int64)v2, (__int64)Irp);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)v2 + 200), Irp, 0x20u);
}

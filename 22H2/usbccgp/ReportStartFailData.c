/*
 * XREFs of ReportStartFailData @ 0x1C00138C4
 * Callers:
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 * Callees:
 *     memmove @ 0x1C000FC00 (memmove.c)
 *     WaitForSignal @ 0x1C00234A0 (WaitForSignal.c)
 */

void __fastcall ReportStartFailData(__int64 a1)
{
  unsigned int *v2; // rax
  __int64 v3; // rsi
  void *Pool2; // rax
  void *v5; // rdi
  PIRP v6; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  v2 = *(unsigned int **)(a1 + 1144);
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( v2 )
  {
    v3 = *v2;
    Pool2 = (void *)ExAllocatePool2(64LL, v3, 1130525525LL);
    v5 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, *(const void **)(a1 + 1144), (unsigned int)v3);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v6 = IoBuildDeviceIoControlRequest(
             0x22002Bu,
             *(PDEVICE_OBJECT *)(a1 + 40),
             0LL,
             0,
             0LL,
             0,
             1u,
             &Event,
             &IoStatusBlock);
      if ( v6 )
      {
        v6->Tail.Overlay.CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)v5;
        if ( IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v6) == 259 )
          WaitForSignal(&Event);
      }
      ExFreePoolWithTag(v5, 0x43627355u);
    }
  }
}

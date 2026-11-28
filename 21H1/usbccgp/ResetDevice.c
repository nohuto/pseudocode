/*
 * XREFs of ResetDevice @ 0x1C0013018
 * Callers:
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 * Callees:
 *     WaitForSignal @ 0x1C00221E0 (WaitForSignal.c)
 */

__int64 __fastcall ResetDevice(__int64 a1)
{
  _IRP *v2; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v2 = IoBuildDeviceIoControlRequest(
         0x220007u,
         *(PDEVICE_OBJECT *)(a1 + 40),
         0LL,
         0,
         0LL,
         0,
         1u,
         &Event,
         &IoStatusBlock);
  if ( !v2 )
    return 3221225626LL;
  if ( IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v2) == 259 )
    WaitForSignal(&Event);
  return (unsigned int)IoStatusBlock.Status;
}

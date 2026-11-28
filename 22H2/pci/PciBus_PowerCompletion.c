/*
 * XREFs of PciBus_PowerCompletion @ 0x1C0019260
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     PciBus_PowerStateM @ 0x1C0019374 (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C001A2AC (WPP_RECORDER_SF_Dd_ea_1C001A2AC.c)
 */

void __fastcall PciBus_PowerCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  __int64 v6; // rax
  char v7; // si
  KIRQL v8; // al

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 109), 4, (POWER_STATE)PowerState.SystemState, 17);
  v6 = *((_QWORD *)Context + 18);
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
    PciBus_PowerStateM(Context, 4LL);
  v7 = 1;
  if ( PowerState.SystemState == PowerSystemWorking )
  {
    if ( (*((_DWORD *)Context + 182) & 0x40000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)Context + 91, 0xFFFFFFFFFFFBFFFFuLL);
      PciBus_PowerDereference((volatile signed __int32 *)Context, 3);
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 70);
    if ( (*((_DWORD *)Context + 182) & 0x20000) != 0 )
      _InterlockedAnd64((volatile signed __int64 *)Context + 91, 0xFFFFFFFFFFFDFFFFuLL);
    else
      v7 = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 70, v8);
    if ( v7 )
      PciBus_PowerDereference((volatile signed __int32 *)Context, 6);
  }
}

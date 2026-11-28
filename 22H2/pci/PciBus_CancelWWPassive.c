/*
 * XREFs of PciBus_CancelWWPassive @ 0x1C0018618
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000F8B0 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0002AA4 (PciBus_WakeStateM.c)
 *     WPP_RECORDER_SF_q @ 0x1C00052D8 (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 */

void __fastcall PciBus_CancelWWPassive(__int64 a1, __int64 a2, int a3)
{
  _IRP *v3; // rdi
  KIRQL v5; // al
  _IRP *v6; // rdx
  int v7; // edx
  int v8; // r8d

  v3 = 0LL;
  PciBus_WakeStateM(a1, 4, a3);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  v6 = *(_IRP **)(a1 + 416);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 416) = 0LL;
    v3 = v6;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v5);
  if ( v3 )
  {
    IoCancelIrp(v3);
  }
  else if ( *(int *)(a1 + 636) < 0 )
  {
    PciBus_WakeStateM(a1, 2, v8);
  }
  if ( *(_QWORD *)(a1 + 104) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(a1 + 104) + 872LL),
        v7,
        5,
        25,
        (__int64)&WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids,
        a1);
    }
    PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 104), 7);
  }
}

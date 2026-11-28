/*
 * XREFs of IppTimerGetNextExpirationTick @ 0x1C0044860
 * Callers:
 *     IppTimeout @ 0x1C0043BF0 (IppTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C00452F8 (RtlUpdateNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x1C0045434 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppPhysicalInterfaceRequestSetGetNextExpirationTick @ 0x1C0045844 (IppPhysicalInterfaceRequestSetGetNextExpirationTick.c)
 *     IppEchoRequestSetGetNextExpirationTick @ 0x1C00458DC (IppEchoRequestSetGetNextExpirationTick.c)
 *     IppReassemblyGetNextExpirationTick @ 0x1C0045960 (IppReassemblyGetNextExpirationTick.c)
 */

__int64 __fastcall IppTimerGetNextExpirationTick(unsigned int a1, char a2)
{
  unsigned int v3; // edi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  unsigned int NextExpirationTick; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbp
  unsigned int NextExpirationTimerWheelTick; // esi
  unsigned int v12; // esi
  unsigned int v13; // esi
  unsigned int v14; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = 0;
    v14 = 0;
    if ( Ipv4Global[0] )
    {
      IppCompartmentSetGetNextExpirationTick(Ipv4Global, a1);
      RtlUpdateNextExpirationTick(&v14);
      IppReassemblyGetNextExpirationTick(Ipv4Global);
      if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v14) )
        dword_1C01FF470 = 0;
      if ( v14 == v5 )
        dword_1C01FF470 |= 0x8000u;
      IppEchoRequestSetGetNextExpirationTick(Ipv4Global);
      if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v14) )
        dword_1C01FF470 = 0;
      if ( v14 == v6 )
        dword_1C01FF470 |= 0x10000u;
      IppPhysicalInterfaceRequestSetGetNextExpirationTick(Ipv4Global);
      if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v14) )
        dword_1C01FF470 = 0;
      if ( v14 == v7 )
        dword_1C01FF470 |= 0x20000u;
      if ( v14 )
        v3 = v14;
    }
    if ( Ipv6Global[0] )
    {
      NextExpirationTick = IppCompartmentSetGetNextExpirationTick(Ipv6Global, a1);
      v9 = 0;
      if ( NextExpirationTick )
        v9 = NextExpirationTick;
      KeAcquireSpinLockAtDpcLevel(&qword_1C01F9788);
      v10 = qword_1C01F97E0;
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(qword_1C01F97E0);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v10) )
        RtlSuspendTimerWheel(v10);
      KeReleaseSpinLockFromDpcLevel(&qword_1C01F9788);
      if ( NextExpirationTimerWheelTick && (!v9 || (int)(NextExpirationTimerWheelTick - v9) < 0) )
      {
        dword_1C01F9A00 = 0;
        v9 = NextExpirationTimerWheelTick;
      }
      if ( v9 == NextExpirationTimerWheelTick )
        dword_1C01F9A00 |= 0x8000u;
      KeAcquireSpinLockAtDpcLevel(&qword_1C01F8E38);
      v12 = RtlGetNextExpirationTimerWheelTick(qword_1C01F8E30);
      if ( !v12 && !(unsigned __int8)RtlIsTimerWheelSuspended(qword_1C01F8E30) )
        RtlSuspendTimerWheel(qword_1C01F8E30);
      KeReleaseSpinLockFromDpcLevel(&qword_1C01F8E38);
      if ( v12 && (!v9 || (int)(v12 - v9) < 0) )
      {
        dword_1C01F9A00 = 0;
        v9 = v12;
      }
      if ( v9 == v12 )
        dword_1C01F9A00 |= 0x10000u;
      KeAcquireSpinLockAtDpcLevel(&qword_1C01F9890);
      v13 = RtlGetNextExpirationTimerWheelTick(qword_1C01F9888);
      if ( !v13 && !(unsigned __int8)RtlIsTimerWheelSuspended(qword_1C01F9888) )
        RtlSuspendTimerWheel(qword_1C01F9888);
      KeReleaseSpinLockFromDpcLevel(&qword_1C01F9890);
      if ( v13 && (!v9 || (int)(v13 - v9) < 0) )
      {
        dword_1C01F9A00 = 0;
        v9 = v13;
      }
      if ( v9 == v13 )
        dword_1C01F9A00 |= 0x20000u;
      if ( v9 && (!v3 || (int)(v9 - v3) < 0) )
        v3 = v9;
    }
    if ( dword_1C0208BA0 && (!v3 || (int)(dword_1C0208BA0 - v3) < 0) )
      return (unsigned int)dword_1C0208BA0;
  }
  else
  {
    v3 = a1 + 1;
    if ( a1 == -1 )
      return 1;
  }
  return v3;
}

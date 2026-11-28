/*
 * XREFs of TcpStartInetModule @ 0x1C00FC230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     InetDereferenceTransport @ 0x1C00F36F8 (InetDereferenceTransport.c)
 *     InetInitializeTransport @ 0x1C00F398C (InetInitializeTransport.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00FBD00 (TcpComputeSynRcvdLimit.c)
 *     TcpInitializeHashFunctionState @ 0x1C00FC054 (TcpInitializeHashFunctionState.c)
 *     InetCreateCompartmentSet @ 0x1C01B8568 (InetCreateCompartmentSet.c)
 *     InetWakeCreatePortPool @ 0x1C01B8E1C (InetWakeCreatePortPool.c)
 */

__int64 TcpStartInetModule()
{
  int CompartmentSet; // ebx
  int v2; // eax
  _DWORD *PoolWithTag; // rax
  _DWORD SystemInformation[16]; // [rsp+40h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  CompartmentSet = InetInitializeTransport(
                     (KSPIN_LOCK)&NPI_MS_TCP_MODULEID,
                     6,
                     (KSPIN_LOCK)TcpInitializeAf,
                     (KSPIN_LOCK)TcpCleanupAf,
                     (__int64)TcpDetachAf,
                     (__int64)RawInitializeClient,
                     (__int64)RawNlClientAddInterface,
                     &TcpInetTransport);
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_3bd75abdefa232bb4a833d8e95376606_Traceguids,
        CompartmentSet);
    }
    return (unsigned int)CompartmentSet;
  }
  CompartmentSet = TcpInitializeHashFunctionState();
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_3bd75abdefa232bb4a833d8e95376606_Traceguids,
        CompartmentSet);
    }
    RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
    InetDereferenceTransport((volatile signed __int32 *)&TcpInetTransport);
    return (unsigned int)CompartmentSet;
  }
  TcpWakePortPool = (PVOID)InetWakeCreatePortPool(6LL);
  if ( !TcpWakePortPool )
    goto LABEL_21;
  CompartmentSet = InetCreateCompartmentSet(&TcpCompartmentSet, TcpCreateCompartment, TcpDeleteCompartment);
  if ( CompartmentSet < 0 )
  {
    InetDereferenceTransport((volatile signed __int32 *)&TcpInetTransport);
    ExFreePoolWithTag(TcpWakePortPool, 0);
    return (unsigned int)CompartmentSet;
  }
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    ReassemblyLimit = (SystemInformation[3] * (unsigned __int64)SystemInformation[2]) >> 6;
    v2 = TcpComputeSynRcvdLimit(SystemInformation);
  }
  else
  {
    ReassemblyLimit = 0x40000LL;
    v2 = 256;
  }
  SynRcvdLimit = v2;
  *(_OWORD *)&TcpFailureTraceRingBuffer = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x618uLL, 0x46526354u);
  TcpFailureTraceRingBuffer = PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag[2] = 0;
    PoolWithTag[3] = 0;
    *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 6;
    PoolWithTag[1] = 16;
    *PoolWithTag = 96;
    TcpStartedModules |= 1uLL;
    return 0LL;
  }
  else
  {
LABEL_21:
    InetDereferenceTransport((volatile signed __int32 *)&TcpInetTransport);
    return 3221225495LL;
  }
}

/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C00364D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppGetCompartment @ 0x1C00364A8 (IppGetCompartment.c)
 *     IppFindLocalAddress @ 0x1C00366B4 (IppFindLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C003D0B0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C003D0E0 (IppFindInterfaceByIndex.c)
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C0165510 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r8
  __int64 *v3; // r14
  __int64 v4; // r8
  __int64 Compartment; // rax
  __int64 v7; // rsi
  _DWORD *v8; // xmm1_8
  __int64 v9; // rbx
  _DWORD *v10; // r15
  int v11; // eax
  __int64 InterfaceByIndex; // rax
  void *v13; // rbp
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v15; // [rsp+30h] [rbp-28h]
  __int64 LocalAddress; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(__int64 **)a1;
  LocalAddress = v1;
  if ( v1 )
  {
    v4 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v4
                                      + (unsigned int)(*(_DWORD *)(v4 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v4 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 24), 2uLL);
    _InterlockedExchangeAdd((volatile signed __int32 *)(*v3 + 72LL * *(unsigned __int16 *)(v3[5] + 4) + 548), 2u);
    return 0LL;
  }
  Compartment = IppGetCompartment(*v3, a1 + 8);
  v7 = Compartment;
  if ( Compartment )
  {
    v8 = *(_DWORD **)(a1 + 40);
    v14 = *(_OWORD *)(a1 + 24);
    v15 = v8;
    LocalAddress = IppFindLocalAddress(Compartment, &v14);
    v9 = LocalAddress;
    if ( !LocalAddress && *(char **)(v7 + 40) == Ipv4Global )
    {
      v10 = v15;
      if ( *(_BYTE *)v15 == 127 )
      {
        v11 = *v15;
        if ( *v15 != in4addr_loopback
          && v11 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
          && v11 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
        {
          InterfaceByIndex = IppFindInterfaceByIndex(v7, *(unsigned int *)(v7 + 28));
          v13 = (void *)InterfaceByIndex;
          if ( InterfaceByIndex )
          {
            IppFindOrCreateLocalEphemeralAddress(v10, InterfaceByIndex, &LocalAddress);
            IppDereferenceInterface(v13);
            v9 = LocalAddress;
          }
        }
      }
    }
    IppDereferenceCompartment((PVOID)v7);
    if ( v9 )
    {
      if ( (unsigned __int8)RoReferenceEx(*v3 + 548 + 72LL * *(unsigned __int16 *)(v3[5] + 4)) )
      {
        *(_QWORD *)(a1 + 24) = v9;
        return 0LL;
      }
      IppDereferenceLocalAddress(v9);
    }
  }
  return 3221226021LL;
}

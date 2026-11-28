/*
 * XREFs of IppClearForwardInjectionParametersAtDpc @ 0x1C015EAF8
 * Callers:
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C015EEDC (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F3DC (IppGetForwardInjectionParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C0033614 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C003D0B0 (IppDereferenceCompartment.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

unsigned int IppClearForwardInjectionParametersAtDpc()
{
  unsigned int result; // eax
  _QWORD *v1; // rdi
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rbx
  bool v6; // zf
  _DWORD *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rax
  _DWORD *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rcx

  result = HIDWORD(KeGetPcr()[1].LockArray);
  v1 = (char *)ForwardInjectionPerProcessorState + 112 * result;
  if ( *(_BYTE *)v1 )
  {
    v2 = (void *)v1[5];
    if ( v2 )
      IppDereferenceCompartment(v2);
    v3 = (void *)v1[6];
    if ( v3 )
      IppDereferenceInterface(v3);
    v4 = (void *)v1[7];
    if ( v4 )
      IppDereferenceSubInterface(v4);
    v5 = v1[8];
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 + 80) == 0;
      *(_DWORD *)(v5 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v6 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 80), 0xFFFFFFFF) == 1 )
      {
        v7 = *(_DWORD **)(v5 + 160);
        if ( v7 )
        {
          v8 = *(_DWORD *)(v5 + 152);
          if ( v8 )
          {
            v9 = *(_QWORD *)(v5 + 160);
            if ( !*(_BYTE *)(v5 + 72) && !v7[29] && v8 > v7[30] )
            {
              --v7[33];
              v9 = *(_QWORD *)(v5 + 160);
            }
            --*(_DWORD *)(v9 + 124);
            v7 = *(_DWORD **)(v5 + 160);
          }
          IppDereferenceRoute((__int64)v7);
          *(_QWORD *)(v5 + 160) = 0LL;
        }
        v10 = *(_DWORD **)(v5 + 168);
        if ( v10 )
        {
          if ( *v10 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v10);
          }
          else if ( *v10 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v10);
          }
          *(_QWORD *)(v5 + 168) = 0LL;
        }
        if ( *(_QWORD *)v5 )
          IppDereferenceLocalAddress(*(_QWORD *)v5);
        v11 = *(void **)(v5 + 176);
        if ( v11 )
          ExFreePoolWithTag(v11, 0x676E7049u);
        FsbFree(v5);
      }
    }
    v12 = v1[9];
    if ( v12 )
      IppDereferenceNeighbor(v12);
    return (unsigned int)memset(v1, 0, 0x50uLL);
  }
  return result;
}

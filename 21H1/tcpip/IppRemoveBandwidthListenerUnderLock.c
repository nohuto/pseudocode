/*
 * XREFs of IppRemoveBandwidthListenerUnderLock @ 0x1C015A458
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0030680 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C01563E8 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 */

__int64 __fastcall IppRemoveBandwidthListenerUnderLock(__int64 a1, PVOID *a2)
{
  _DWORD *v2; // rax
  bool v5; // zf
  _DWORD *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  void *v10; // rcx

  v2 = *a2;
  if ( *a2 )
  {
    v5 = (*v2)-- == 1;
    if ( v5 )
    {
      ExFreePoolWithTag(*a2, 0);
      *a2 = 0LL;
      v5 = *(_DWORD *)(a1 + 80) == 0;
      *(_DWORD *)(a1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v5 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 80), 0xFFFFFFFF) == 1 )
      {
        v6 = *(_DWORD **)(a1 + 160);
        if ( v6 )
        {
          v7 = *(_DWORD *)(a1 + 152);
          if ( v7 )
          {
            v8 = *(_QWORD *)(a1 + 160);
            if ( !*(_BYTE *)(a1 + 72) && !v6[29] && v7 > v6[30] )
            {
              --v6[33];
              v8 = *(_QWORD *)(a1 + 160);
            }
            --*(_DWORD *)(v8 + 124);
            v6 = *(_DWORD **)(a1 + 160);
          }
          IppDereferenceRoute((__int64)v6);
          *(_QWORD *)(a1 + 160) = 0LL;
        }
        v9 = *(_DWORD **)(a1 + 168);
        if ( v9 )
        {
          if ( *v9 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v9);
          }
          else if ( *v9 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v9);
          }
          *(_QWORD *)(a1 + 168) = 0LL;
        }
        if ( *(_QWORD *)a1 )
          IppDereferenceLocalAddress(*(_QWORD *)a1);
        v10 = *(void **)(a1 + 176);
        if ( v10 )
          ExFreePoolWithTag(v10, 0x676E7049u);
        FsbFree(a1);
      }
    }
  }
  return 0LL;
}

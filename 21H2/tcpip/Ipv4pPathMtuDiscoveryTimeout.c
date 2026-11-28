/*
 * XREFs of Ipv4pPathMtuDiscoveryTimeout @ 0x1C0080CC0
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C004FB00 (Ipv4pFragmentPacketHelper.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001F0DC (RtlAcquireScalableWriteLock.c)
 *     IppUpdatePathMtu @ 0x1C015A848 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C015A8B0 (IppUpdatePathNotification.c)
 *     Ipv4pPathMtuTimeoutFired @ 0x1C01893A4 (Ipv4pPathMtuTimeoutFired.c)
 */

void __fastcall Ipv4pPathMtuDiscoveryTimeout(__int64 a1, __int64 *a2, __int64 a3)
{
  char v3; // r14
  unsigned int v7; // edi
  unsigned int v8; // r8d
  __int64 v9; // r15
  unsigned int v10; // r8d
  __int64 v11; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  if ( *(_DWORD *)(a1 + 92) < *(_DWORD *)(a3 + 84) )
  {
    v7 = 8;
    v8 = (*(_BYTE *)(a1 + 40) & 8) != 0 ? *((_DWORD *)a2 + 115) : 240;
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 96) >= v8 )
    {
      v9 = *a2;
      RtlAcquireScalableWriteLock(*a2 + 768, &LockHandle);
      if ( (unsigned __int8)Ipv4pPathMtuTimeoutFired(a1, a2, a3) )
      {
        do
        {
          if ( Ipv4pMtuTable[v7] > *(_DWORD *)(a1 + 92) )
            break;
          --v7;
        }
        while ( v7 );
        v3 = 1;
        v10 = Ipv4pMtuTable[v7];
        v11 = *(unsigned int *)(a3 + 84);
        *(_BYTE *)(a1 + 40) &= ~0x10u;
        if ( v10 <= (unsigned int)v11 )
          v11 = v10;
        IppUpdatePathMtu(a1, v11);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v3 )
        IppUpdatePathNotification(v9, a1);
    }
  }
}

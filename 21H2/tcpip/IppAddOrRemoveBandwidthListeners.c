/*
 * XREFs of IppAddOrRemoveBandwidthListeners @ 0x1C01561F8
 * Callers:
 *     Ipv4SetAllPathParameters @ 0x1C018CBC0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01965B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppAddBandwidthListenerUnderLock @ 0x1C015610C (IppAddBandwidthListenerUnderLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C015A294 (IppRemoveBandwidthListenerUnderLock.c)
 */

__int64 __fastcall IppAddOrRemoveBandwidthListeners(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // edi
  KIRQL v10; // r15
  int v11; // eax
  int v12; // eax

  v4 = 0;
  if ( a3 == -1 && a4 == -1 )
    return 0LL;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
  if ( a3 == 1 )
  {
    v11 = IppAddBandwidthListenerUnderLock(a1, (_DWORD **)(a2 + 8));
  }
  else
  {
    if ( a3 )
      goto LABEL_9;
    v11 = IppRemoveBandwidthListenerUnderLock(a1, a2 + 8);
  }
  v4 = v11;
  if ( v11 >= 0 )
  {
LABEL_9:
    if ( a4 == 1 )
    {
      v12 = IppAddBandwidthListenerUnderLock(a1, (_DWORD **)(a2 + 16));
    }
    else
    {
      if ( a4 )
        goto LABEL_14;
      v12 = IppRemoveBandwidthListenerUnderLock(a1, a2 + 16);
    }
    v4 = v12;
LABEL_14:
    if ( v4 < 0 )
    {
      if ( a3 == 1 )
      {
        IppRemoveBandwidthListenerUnderLock(a1, a2 + 8);
      }
      else if ( !a3 )
      {
        IppAddBandwidthListenerUnderLock(a1, (_DWORD **)(a2 + 8));
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a2, v10);
  return (unsigned int)v4;
}

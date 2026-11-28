/*
 * XREFs of PciFpbCopyResourceDescriptor @ 0x1C0063A94
 * Callers:
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C00643A0 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C00647DC (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbCopyMemoryRange @ 0x1C0064B30 (PciFpbCopyMemoryRange.c)
 */

__int64 __fastcall PciFpbCopyResourceDescriptor(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a1 == 1 )
  {
    RtlCopyBitMap((PRTL_BITMAP)(a1 + 8), (PRTL_BITMAP)(a2 + 8), 0);
    return 0LL;
  }
  else if ( (unsigned int)(*(_DWORD *)a1 - 2) > 1 )
  {
    return 3221225485LL;
  }
  else
  {
    return PciFpbCopyMemoryRange(a1 + 8, a2 + 8);
  }
}

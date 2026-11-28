/*
 * XREFs of IppRateLimitIcmp @ 0x1C005D984
 * Callers:
 *     IppSendError @ 0x1C005D0B8 (IppSendError.c)
 *     IppSendRedirect @ 0x1C016BE48 (IppSendRedirect.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x1C005DA34 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 */

char __fastcall IppRateLimitIcmp(__int64 a1)
{
  bool v2; // bl
  unsigned __int64 v3; // rdi
  _DWORD *NextHopFromPath; // rax

  v2 = 0;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(a1);
  if ( NextHopFromPath )
  {
    v2 = *NextHopFromPath == 1634496585;
    if ( *NextHopFromPath == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)NextHopFromPath);
    }
    else if ( *NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor(NextHopFromPath);
    }
  }
  if ( (unsigned int)(v3 - *(_DWORD *)(a1 + 88)) <= 1 && !v2 )
    return 1;
  *(_DWORD *)(a1 + 88) = v3;
  return 0;
}

/*
 * XREFs of IppRateLimitIcmp @ 0x1C0031924
 * Callers:
 *     IppSendError @ 0x1C0031058 (IppSendError.c)
 *     IppSendRedirect @ 0x1C016D6B8 (IppSendRedirect.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x1C00319D4 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 */

char __fastcall IppRateLimitIcmp(__int64 a1)
{
  bool v2; // bl
  unsigned __int64 v3; // rdi
  _DWORD *NextHopFromPath; // rax

  v2 = 0;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  NextHopFromPath = (_DWORD *)IppGetNextHopFromPath();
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

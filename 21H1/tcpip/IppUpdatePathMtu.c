/*
 * XREFs of IppUpdatePathMtu @ 0x1C015AA08
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0076910 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C007D1C0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppFlushPaths @ 0x1C0157D1C (IppFlushPaths.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D288 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0196C08 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUpdatePathMtu(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdx
  __int64 result; // rax
  unsigned __int64 v5; // r8

  v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  result = *(unsigned int *)(a1 + 92);
  v5 = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
  if ( (unsigned int)result <= a2 )
  {
    if ( (_DWORD)result )
      *(_BYTE *)(a1 + 40) &= ~8u;
  }
  else
  {
    *(_BYTE *)(a1 + 40) |= 8u;
  }
  *(_DWORD *)(a1 + 92) = a2;
  *(_DWORD *)(a1 + 96) = v5;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  return result;
}

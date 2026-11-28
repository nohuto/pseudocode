/*
 * XREFs of IppComputeCurrentTickCount @ 0x1C00345E0
 * Callers:
 *     Ipv6pInitializeRouterContext @ 0x1C0192B10 (Ipv6pInitializeRouterContext.c)
 * Callees:
 *     <none>
 */

unsigned __int64 IppComputeCurrentTickCount()
{
  __int64 v0; // rdx

  v0 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  return (v0 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v0) >> 1)) >> 8;
}

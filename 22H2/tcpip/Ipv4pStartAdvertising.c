/*
 * XREFs of Ipv4pStartAdvertising @ 0x1C018AD50
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C008610C (IppTimerUpdateNextExpirationTick.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0093578 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0097A40 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 */

__int64 __fastcall Ipv4pStartAdvertising(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( (*(_BYTE *)(a1 + 408) & 4) == 0 )
  {
    result = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in4addr_allroutersonlink, (__int64 *)a1, 0LL, &v6);
    if ( (int)result < 0 )
      return result;
    *(_BYTE *)(a1 + 408) |= 6u;
    *(_BYTE *)(a1 + 409) &= ~4u;
    Ipv4pResetAutoConfiguredRoutes(a1, 0);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
    {
      v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v4 = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
      v5 = v4 + 1;
      if ( (_DWORD)v4 == -1 )
        v5 = 1;
      *(_DWORD *)(a1 + 492) = v5;
      *(_DWORD *)(a1 + 488) = 3;
      IppTimerUpdateNextExpirationTick(v4, v5);
    }
  }
  return 0LL;
}

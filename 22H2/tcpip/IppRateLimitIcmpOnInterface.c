/*
 * XREFs of IppRateLimitIcmpOnInterface @ 0x1C005DB98
 * Callers:
 *     IppSendError @ 0x1C005D0B8 (IppSendError.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016E0E0 (IpIpsProviderSendIcmpError.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppRateLimitIcmpOnInterface(__int64 a1)
{
  signed __int64 v1; // r8
  signed __int64 v2; // r9
  int v3; // eax
  signed __int64 v4; // rdx
  __int64 v6; // rdx
  signed __int64 v7; // [rsp+8h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 512);
  do
  {
    LODWORD(v7) = v1;
    v2 = v1;
    if ( HIDWORD(v1) >= 0x64 )
    {
      v6 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v3 = HIDWORD(v1);
      LODWORD(v7) = (v6 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v6) >> 1)) >> 8;
      if ( (_DWORD)v1 != (_DWORD)v7 )
        v3 = 1;
    }
    else
    {
      v3 = HIDWORD(v1) + 1;
    }
    HIDWORD(v7) = v3;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 512), v7, v1);
  }
  while ( v2 != v1 );
  return v4 == v7;
}

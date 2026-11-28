/*
 * XREFs of IPsecIsFilterLoopback @ 0x1C01819B4
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1C01816CC (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C023B6B8 (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsFilterLoopback(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // rcx
  __int64 v4; // rdx

  v2 = *(_DWORD *)(a2 + 28);
  v3 = 0LL;
  if ( !v2 )
    return 0LL;
  v4 = *(_QWORD *)(a2 + 32);
  while ( *(_WORD *)(v4 + 24 * v3) != 10
       || (unsigned int)(*(_DWORD *)(v4 + 24 * v3 + 4) - 6) > 1
       || (*(_DWORD *)(v4 + 24 * v3 + 16) & 1) == 0 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= v2 )
      return 0LL;
  }
  return 1LL;
}

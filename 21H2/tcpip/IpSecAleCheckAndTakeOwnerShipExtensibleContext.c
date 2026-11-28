/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0183B1C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0082130 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017F66C (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0244E58 (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C0244E78 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x1C02451A0 (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1C02451B4 (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C02456DC (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02456F8 (IPSecReleaseReadLockConnDb.c)
 *     IPSecReleaseWriteLockConnDb @ 0x1C0245718 (IPSecReleaseWriteLockConnDb.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x1C0245738 (IPSecSetNsConnectionEntryAleOwned.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C024A144 (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int16 v6; // [rsp+40h] [rbp+18h] BYREF
  char v7; // [rsp+42h] [rbp+1Ah]

  v6 = 0;
  v7 = 0;
  result = IpSecGetSecurityContext(a1);
  if ( result )
  {
    result = IPSecGetNsConnEntryFromInboundContext(result);
    v4 = result;
    if ( result )
    {
      IPSecAcquireReadLockConnDb(&v6);
      if ( (unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
      {
        return IPSecReleaseReadLockConnDb(&v6);
      }
      else
      {
        IPSecReleaseReadLockConnDb(&v6);
        result = IPSecIsNsConnectionEntryAleOwned(v4);
        if ( !(_DWORD)result || !*a2 )
        {
          IPSecAcquireWriteLockConnDb(&v6);
          if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
          {
            if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(v5) )
              IPSecSetNsConnectionEntryAleOwned();
            if ( !*a2 )
            {
              *a2 = v4;
              IPSecRefNsConnEntryAleOwnership(v4);
            }
          }
          return IPSecReleaseWriteLockConnDb(&v6);
        }
      }
    }
  }
  return result;
}

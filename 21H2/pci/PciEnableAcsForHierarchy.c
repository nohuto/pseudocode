/*
 * XREFs of PciEnableAcsForHierarchy @ 0x1C0062684
 * Callers:
 *     PciDeviceStartWorker @ 0x1C00430B0 (PciDeviceStartWorker.c)
 * Callees:
 *     PciVirtualizationCheckAcsSupport @ 0x1C006B6A4 (PciVirtualizationCheckAcsSupport.c)
 *     PciVirtualizationConfigureAcs @ 0x1C006B838 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciEnableAcsForHierarchy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // bx
  unsigned __int16 v5; // di
  __int64 result; // rax

  v4 = a3;
  v5 = a2;
  if ( *(_BYTE *)(a1 + 48) )
    return 3221225485LL;
  result = PciVirtualizationCheckAcsSupport(a1, a2, a3, a4);
  if ( (int)result >= 0 )
  {
    PciVirtualizationConfigureAcs(a1, v5, v4);
    return 0LL;
  }
  return result;
}

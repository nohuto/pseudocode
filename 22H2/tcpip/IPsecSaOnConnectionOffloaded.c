/*
 * XREFs of IPsecSaOnConnectionOffloaded @ 0x1C017C370
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C000AE90 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01272F8 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01838D0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C023720C (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecIsSaOffloaded @ 0x1C023D1E8 (IPSecIsSaOffloaded.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C02461A0 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0246424 (IPSecReleaseWriteLockHashTable.c)
 */

bool __fastcall IPsecSaOnConnectionOffloaded(
        __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  bool v12; // bl
  __int16 v14; // [rsp+68h] [rbp-29h] BYREF
  char v15; // [rsp+6Ah] [rbp-27h]
  unsigned int v16; // [rsp+6Ch] [rbp-25h] BYREF
  __int64 v17; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v18[64]; // [rsp+78h] [rbp-19h] BYREF

  v14 = 0;
  v15 = 0;
  memset(v18, 0, sizeof(v18));
  v12 = 0;
  v17 = 0LL;
  v16 = 0;
  if ( a8 || !a7 )
    return 0;
  WORD1(a8) = a5;
  LOWORD(a8) = a4;
  IPSecGetFilterFromNLTLInfo(a1 != 2 ? 0x29 : 0, a2, (unsigned int)&a8, a6, (__int64)v18, (__int64)&v16);
  IPSecAcquireReadLockHashTable(&v14);
  if ( !IPSecDetermineSaMatchOutbound(a7, v18, v16, a6, 0LL, 0, 1, 0LL, 1, 0LL, &v17) )
    v12 = (unsigned int)IPSecIsSaOffloaded(v17, a3) != 0;
  IPSecReleaseWriteLockHashTable(&v14);
  return v12;
}

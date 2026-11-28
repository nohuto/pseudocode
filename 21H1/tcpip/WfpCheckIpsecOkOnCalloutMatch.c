/*
 * XREFs of WfpCheckIpsecOkOnCalloutMatch @ 0x1C0128D68
 * Callers:
 *     WfpIsLayerOffloadPossible @ 0x1C0128EC0 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     WfpGetEpochContext @ 0x1C0125450 (WfpGetEpochContext.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C017DCF0 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecIsOnlyActiveIPsec @ 0x1C01816CC (IPSecIsOnlyActiveIPsec.c)
 *     IPSecLsoOffloadDisabled @ 0x1C0183CF4 (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpCheckIpsecOkOnCalloutMatch(
        unsigned __int16 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9)
{
  __int64 v10; // rdi
  int v13; // edx
  __int64 *v14; // r15
  __int64 *v15; // r12
  int v16; // eax
  _BYTE *v17; // rbx
  unsigned __int16 v19; // [rsp+80h] [rbp+18h] BYREF
  __int16 v20; // [rsp+82h] [rbp+1Ah]

  a8 = 0LL;
  v10 = a7;
  v20 = a4;
  v19 = a3;
  WfpGetEpochContext(a7, a1, 6, 0LL, &a8);
  if ( a8
    && (v14 = (__int64 *)(a8 + 96),
        v15 = (__int64 *)(a8 + 88),
        (unsigned int)IPSecIsOnlyActiveIPsec(a1 != 2 ? 0x29 : 0, v13, a5, (unsigned int)&v19, v10, a8 + 88, a8 + 96)) )
  {
    if ( v10 )
      v16 = (*(_DWORD *)(v10 + 168) >> 11) & 1;
    else
      v16 = 0;
    if ( !v16 )
    {
      v17 = a9;
      if ( *a9 && a9[2] && !(unsigned __int8)IPSecLsoOffloadDisabled() )
      {
        v17[3] |= 2u;
        v17[3] ^= (IPsecSaOnConnectionOffloaded(a1, a5, a6, a3, a4, v10, *v15, *v14) ^ v17[3]) & 1;
      }
      else
      {
        v17[3] &= 0xF8u;
      }
    }
  }
  else
  {
    a9[3] &= 0xF0u;
  }
  return 0LL;
}

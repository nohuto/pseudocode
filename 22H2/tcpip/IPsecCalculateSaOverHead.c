/*
 * XREFs of IPsecCalculateSaOverHead @ 0x1C023740C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B8B0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x1C02372F4 (IPSecGetOverheadEstimateFromSessionAndHeaderInfo.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02384E0 (IPSecGetSessionInformationFromSa.c)
 */

__int64 __fastcall IPsecCalculateSaOverHead(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int OverheadEstimateFromSessionAndHeaderInfo; // ebx
  int v10; // esi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  _BYTE v16[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  __int128 v18; // [rsp+50h] [rbp-10h]
  unsigned int v19; // [rsp+88h] [rbp+28h] BYREF

  OverheadEstimateFromSessionAndHeaderInfo = 0;
  v19 = 0;
  v10 = 66;
  if ( a2 )
  {
    if ( a6 )
    {
      if ( a4 )
        v11 = (*(_DWORD *)(a4 + 168) >> 11) & 1;
      else
        v11 = 0;
      if ( !v11 )
      {
        v17 = 0LL;
        v18 = 0LL;
        IPSecGetSessionInformationFromSa(a1, a6, (unsigned int)&v17, (unsigned int)&v19, (__int64)v16);
        OverheadEstimateFromSessionAndHeaderInfo = IPSecGetOverheadEstimateFromSessionAndHeaderInfo(
                                                     (__int64)&v17,
                                                     v19,
                                                     (__int64)v16);
      }
    }
    else
    {
      if ( a4 )
        v12 = *(_DWORD *)(a4 + 168) & 1;
      else
        v12 = 0;
      if ( v12
        || (!a4 ? (v13 = 0) : (v13 = (*(_DWORD *)(a4 + 168) >> 11) & 1),
            v13 || (!a4 ? (v14 = 0) : (v14 = (*(_DWORD *)(a4 + 168) >> 2) & 1), v14 || (a5 & 1) == 0)) )
      {
        OverheadEstimateFromSessionAndHeaderInfo = 66;
      }
    }
  }
  if ( a3 )
  {
    if ( a7 )
    {
      v17 = 0LL;
      v18 = 0LL;
      IPSecGetSessionInformationFromSa(a1, a7, (unsigned int)&v17, (unsigned int)&v19, (__int64)v16);
      v10 = IPSecGetOverheadEstimateFromSessionAndHeaderInfo((__int64)&v17, v19, (__int64)v16);
    }
    OverheadEstimateFromSessionAndHeaderInfo += v10 + (a1 != 0 ? 40 : 20);
  }
  return OverheadEstimateFromSessionAndHeaderInfo;
}

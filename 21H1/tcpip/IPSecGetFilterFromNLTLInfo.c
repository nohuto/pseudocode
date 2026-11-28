/*
 * XREFs of IPSecGetFilterFromNLTLInfo @ 0x1C023720C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0058910 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C017DCF0 (IPsecSaOnConnectionOffloaded.c)
 * Callees:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C01838AC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C0237558 (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 *     IPSecDerefNsConnEntry @ 0x1C0244008 (IPSecDerefNsConnEntry.c)
 */

__int64 __fastcall IPSecGetFilterFromNLTLInfo(int a1, unsigned int **a2, _WORD *a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  _DWORD *v6; // rbx
  __int64 v9; // rcx
  _DWORD *v10; // r8
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v6 = a5;
  v12 = 0LL;
  if ( a1 )
  {
    *a5 = 6;
    *(_OWORD *)(v6 + 1) = *(_OWORD *)**((_QWORD **)*a2 + 2);
    *(_OWORD *)(v6 + 5) = *(_OWORD *)a2[2];
  }
  else
  {
    *a5 = 4;
    v6[1] = _byteswap_ulong(***((_DWORD ***)*a2 + 2));
    v6[2] = _byteswap_ulong(*a2[2]);
    IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a4, &v12, (int)a3);
    v9 = v12;
    if ( v12 )
    {
      *((_WORD *)v6 + 7) = *(_WORD *)(v12 + 12);
      *((_WORD *)v6 + 6) = *(_WORD *)(v9 + 14);
      IPSecDerefNsConnEntry(v9, &v12);
    }
    else
    {
      v6[3] = 0;
    }
  }
  v10 = a6;
  *((_WORD *)v6 + 26) = *a3;
  *((_WORD *)v6 + 27) = a3[1];
  *((_BYTE *)v6 + 56) = 6;
  *v10 = 0;
  return IPsecGetSpecificTuplesFromEndptIfAvail(a4, v6);
}

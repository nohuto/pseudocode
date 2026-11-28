/*
 * XREFs of TcpOptionsForTcbAckSend @ 0x1C0007CCC
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C000A510 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0007BA0 (TcpTcbSetReassembly.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 */

char __fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r15
  __int64 v9; // rdx
  unsigned __int8 v10; // di
  __int64 i; // rdx
  __int64 v12; // r8
  unsigned int v13; // edx

  LOBYTE(v4) = *(_BYTE *)(a1 + 681);
  v5 = a2 + 20;
  v6 = a3;
  if ( (v4 & 4) != 0 )
  {
    v13 = *(_DWORD *)(a1 + 624) + TcpQueryMicrosecondCount(a4, 0LL) / 0x3E8uLL;
    *(_DWORD *)v5 = 168296705;
    if ( (int)(v13 - *(_DWORD *)(a1 + 628)) >= 0 )
      *(_DWORD *)(a1 + 628) = v13;
    else
      v13 = *(_DWORD *)(a1 + 628);
    *(_DWORD *)(v5 + 4) = _byteswap_ulong(v13);
    *(_DWORD *)(v5 + 8) = _byteswap_ulong(*(_DWORD *)(a1 + 616));
    v5 += 12LL;
    LOBYTE(v4) = *(_BYTE *)(a1 + 681);
  }
  if ( (v4 & 1) != 0 && (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 792);
    v10 = 0;
    if ( *(_DWORD *)(v9 + 48) && v6 >= v5 + 2 - a2 + 10 )
    {
      v10 = 1;
      *(_DWORD *)(v5 + 4) = _byteswap_ulong(*(_DWORD *)(v9 + 44));
      v4 = *(_QWORD *)(a1 + 792);
      *(_DWORD *)(v5 + 8) = _byteswap_ulong(*(_DWORD *)(v4 + 44) + *(_DWORD *)(v4 + 48));
      if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
      {
LABEL_10:
        if ( v10 )
        {
          *(_WORD *)v5 = 257;
          *(_BYTE *)(v5 + 2) = 5;
          *(_BYTE *)(v5 + 3) = 8 * v10 + 2;
        }
        return v4;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 792) + 44LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 792) + 48LL) = 0;
      v4 = *(_QWORD *)(a1 + 792);
      if ( !*(_WORD *)(v4 + 32) )
        LOBYTE(v4) = TcpTcbSetReassembly(a1, 0);
    }
    if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 792);
      for ( i = *(_QWORD *)(v4 + 16); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          v12 = 8LL * v10;
          LOBYTE(v4) = v12 - a2;
          if ( v12 - a2 + v5 + 12 > v6 )
            goto LABEL_10;
          *(_DWORD *)(v12 + v5 + 4) = _byteswap_ulong(*(_DWORD *)(i + 20));
          LODWORD(v4) = _byteswap_ulong(*(_DWORD *)(i + 24) + *(_DWORD *)(i + 20));
          *(_DWORD *)(v12 + v5 + 8) = v4;
          ++v10;
        }
      }
    }
    goto LABEL_10;
  }
  return v4;
}

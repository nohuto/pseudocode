/*
 * XREFs of TcpCcmSpuriousTimeout @ 0x1C0093FEC
 * Callers:
 *     TcpTerminateSpuriousRtoDetection @ 0x1C0093F34 (TcpTerminateSpuriousRtoDetection.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     LedbatEtwEvent @ 0x1C0114CA0 (LedbatEtwEvent.c)
 *     CTcpSpuriousTimeout @ 0x1C0118DF4 (CTcpSpuriousTimeout.c)
 */

void __fastcall TcpCcmSpuriousTimeout(__int64 a1, char a2)
{
  int *v3; // r10
  unsigned int v4; // r11d
  __int64 v5; // rax
  int v6; // r8d
  int v7; // r9d
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx

  if ( (*(_WORD *)(a1 + 690) & 0x800) != 0 )
  {
    v3 = (int *)(a1 + 196);
    v4 = 3 - (HIBYTE(*(unsigned __int16 *)(a1 + 120)) & 3);
    v5 = *(_QWORD *)(a1 + 800);
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 + 8);
      v7 = *(_DWORD *)(v5 + 12);
    }
    else
    {
      v6 = *v3;
      v7 = *v3;
    }
    v8 = (*(_BYTE *)(a1 + 680) & 7) - 1;
    if ( (*(_BYTE *)(a1 + 680) & 7) == 1 )
      goto LABEL_23;
    v9 = v8 - 1;
    if ( !v9 )
    {
      CTcpSpuriousTimeout(
        a1 + 208,
        a1 + 192,
        a1 + 196,
        *(_DWORD *)(a1 + 164),
        a2,
        v6,
        v7,
        3 - (HIBYTE(*(unsigned __int16 *)(a1 + 120)) & 3));
      return;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
LABEL_23:
      if ( a2 )
      {
        *v3 = v6;
        *(_DWORD *)(a1 + 192) = v7;
      }
      else if ( v4 > 1 )
      {
        *(_DWORD *)(a1 + 192) = 3 * *(_DWORD *)(a1 + 164);
      }
    }
    else
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          if ( a2 )
          {
            *v3 = v6;
            *(_DWORD *)(a1 + 192) = v7;
          }
          else if ( v4 > 1 )
          {
            *(_DWORD *)(a1 + 192) = 3 * *(_DWORD *)(a1 + 164);
          }
          if ( *(_DWORD *)(a1 + 192) >= (unsigned int)*v3 )
            *(_QWORD *)(a1 + 208) = (unsigned __int64)TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) >> 10;
        }
      }
      else
      {
        if ( a2 )
        {
          *v3 = v6;
          *(_DWORD *)(a1 + 192) = v7;
        }
        else if ( v4 > 1 )
        {
          *(_DWORD *)(a1 + 192) = 3 * *(_DWORD *)(a1 + 164);
        }
        LedbatEtwEvent(a1 + 208, 9LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      }
    }
  }
}

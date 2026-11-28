/*
 * XREFs of TcpGetTcpLevelOption @ 0x1C009F038
 * Callers:
 *     TcpGetSockOptEndpoint @ 0x1C00868FC (TcpGetSockOptEndpoint.c)
 *     TcpGetSockOptTcb @ 0x1C009EF80 (TcpGetSockOptTcb.c)
 *     TcpGetSockOptListener @ 0x1C010AB34 (TcpGetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTcpLevelOption(__int64 a1, unsigned int a2, _BYTE *a3, unsigned __int64 a4, _QWORD *a5)
{
  char v5; // al
  char v6; // al
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  __int64 v10; // kr00_8
  unsigned int v11; // eax
  unsigned int v12; // r9d

  if ( a2 > 0xA )
  {
    switch ( a2 )
    {
      case 0xFu:
        if ( a4 )
        {
          v5 = *(_BYTE *)(a1 + 38);
LABEL_5:
          v6 = v5 & 1;
LABEL_6:
          *a3 = v6;
          *a5 = 1LL;
          return 0LL;
        }
        return 3221225990LL;
      case 0xCu:
        if ( a4 < 4 )
          return 3221225990LL;
        v11 = *(_BYTE *)(a1 + 32) & 7;
        goto LABEL_57;
      case 0xDu:
        if ( a4 )
        {
          v5 = *(_BYTE *)(a1 + 35) >> 3;
          goto LABEL_5;
        }
        return 3221225990LL;
    }
    if ( a2 != 14 )
    {
      if ( a2 != 16 )
      {
        if ( a2 != 17 )
        {
          if ( a2 - 18 <= 1 )
            return 0LL;
          return 3221225659LL;
        }
        if ( a4 >= 4 )
        {
          v10 = 274877907LL * *(unsigned int *)(a1 + 8);
          goto LABEL_30;
        }
        return 3221225990LL;
      }
      if ( a4 < 4 )
        return 3221225990LL;
      v11 = *(unsigned __int8 *)(a1 + 31);
LABEL_57:
      *(_DWORD *)a3 = v11;
      goto LABEL_58;
    }
LABEL_48:
    if ( a4 < 4 )
      return 3221225990LL;
    v12 = *(_DWORD *)(a1 + 12);
    v11 = -1;
    if ( v12 != -1 )
    {
      if ( a2 == 5 )
        v11 = v12 / 0x3E8;
      else
        v11 = *(_DWORD *)(a1 + 12);
    }
    goto LABEL_57;
  }
  switch ( a2 )
  {
    case 0xAu:
      if ( !a4 )
        return 3221225990LL;
      v8 = *(_BYTE *)(a1 + 33);
      goto LABEL_20;
    case 1u:
      if ( a4 )
      {
        v5 = *(_BYTE *)(a1 + 33) >> 4;
        goto LABEL_5;
      }
      return 3221225990LL;
    case 2u:
      if ( !a4 )
        return 3221225990LL;
      v9 = *(_BYTE *)(a1 + 33);
      goto LABEL_23;
    case 3u:
      if ( a4 >= 4 )
      {
        v10 = 274877907LL * *(unsigned int *)(a1 + 4);
LABEL_30:
        *(_DWORD *)a3 = HIDWORD(v10) >> 6;
LABEL_58:
        *a5 = 4LL;
        return 0LL;
      }
      return 3221225990LL;
    case 5u:
      goto LABEL_48;
    case 6u:
      if ( a4 )
      {
        v5 = *(_BYTE *)(a1 + 33) >> 6;
        goto LABEL_5;
      }
      return 3221225990LL;
    case 7u:
      if ( a4 )
      {
        v5 = *(_BYTE *)(a1 + 33) >> 5;
        goto LABEL_5;
      }
      return 3221225990LL;
    case 8u:
      if ( !a4 )
        return 3221225990LL;
      v9 = *(_BYTE *)(a1 + 34);
LABEL_23:
      v6 = v9 >> 7;
      goto LABEL_6;
    case 9u:
      if ( !a4 )
        return 3221225990LL;
      v8 = *(_BYTE *)(a1 + 35);
LABEL_20:
      v5 = v8 >> 2;
      goto LABEL_5;
  }
  return 3221225659LL;
}

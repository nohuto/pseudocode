/*
 * XREFs of TcpValidateSynOptions @ 0x1C0085B98
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateSynTcb @ 0x1C010FF94 (TcpCreateSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C01151B0 (TcpSynTcbReceive.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpValidateSynOptions(__int64 a1, _QWORD *a2)
{
  _BYTE *v2; // r8
  _BYTE *v3; // r9
  unsigned __int64 v4; // rax
  __int64 v5; // rcx

  v2 = (_BYTE *)(a1 + 20);
  v3 = (_BYTE *)(a1 + 4 * (*(unsigned __int8 *)(a1 + 12) >> 4));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  a2[4] = 0LL;
  while ( v2 < v3 )
  {
    switch ( *v2 )
    {
      case 0:
        goto LABEL_20;
      case 1:
        ++v2;
        break;
      case 2:
        if ( (unsigned __int64)(v3 - v2) < 4 || v2[1] != 4 )
          goto LABEL_19;
        *a2 = v2;
        v2 += 4;
        break;
      case 3:
        if ( (unsigned __int64)(v3 - v2) < 3 || v2[1] != 3 )
          goto LABEL_19;
        a2[1] = v2;
        v2 += 3;
        break;
      case 4:
        if ( (unsigned __int64)(v3 - v2) >= 2 && v2[1] == 2 )
        {
          a2[2] = v2;
          v2 += 2;
        }
        else
        {
LABEL_19:
          a2 = 0LL;
LABEL_20:
          v2 = v3;
        }
        break;
      case 8:
        if ( (unsigned __int64)(v3 - v2) < 0xA || v2[1] != 10 )
          goto LABEL_19;
        a2[3] = v2;
        v2 += 10;
        break;
      default:
        v4 = v3 - v2;
        if ( *v2 == 34 )
        {
          if ( v4 < 2 )
            goto LABEL_19;
          v5 = (unsigned __int8)v2[1];
          if ( v5 > v3 - v2 || (unsigned __int8)(v5 - 2) > 0x10u || (_BYTE)v5 != 2 && (unsigned __int8)v5 < 6u )
            goto LABEL_19;
          a2[4] = v2;
        }
        else
        {
          if ( v4 < 2 )
            return;
          v5 = (unsigned __int8)v2[1];
          if ( v3 - v2 < v5 || (unsigned __int8)v5 < 2u )
            return;
        }
        v2 += v5;
        break;
    }
  }
}

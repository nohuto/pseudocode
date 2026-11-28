/*
 * XREFs of TcpSetSoLevelOption @ 0x1C007CF84
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0061970 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C00641D8 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C010B8F0 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSoLevelOption(_BYTE *a1, unsigned int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  unsigned int v5; // r10d
  _BYTE *v6; // r11
  bool v7; // al
  int v8; // ecx
  int v9; // eax
  bool v10; // zf
  char v12; // dl
  char v13; // r8
  int v14; // ecx
  char v15; // dl
  char v16; // r8
  char v17; // al
  char v18; // dl
  char v19; // al
  char v20; // dl
  char v21; // dl

  v5 = 0;
  v6 = a1;
  v7 = 0;
  if ( a2 != 4098 )
  {
    switch ( a2 )
    {
      case 8u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v12 = a1[34];
        v13 = *a3;
        a1[34] = v12 & 0xFD | (v13 != 0 ? 2 : 0);
        LOBYTE(a1) = ~v12;
        LODWORD(a1) = (unsigned int)a1 >> 1;
        goto LABEL_13;
      case 4u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[37] & 8) == 0 )
        {
          v16 = *a3;
          v17 = a1[34];
          LOBYTE(a2) = ~v17;
          a1[34] = v17 & 0xDF | (v16 != 0 ? 0x20 : 0);
          v10 = ((a2 >> 5) & 1) == (v16 == 0);
          goto LABEL_6;
        }
        return (unsigned int)-1073741637;
      case 0x3002u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v15 = a1[34];
        v13 = *a3;
        a1[34] = v15 & 0xF7 | (v13 != 0 ? 8 : 0);
        LOBYTE(a1) = ~v15;
        LODWORD(a1) = (unsigned int)a1 >> 3;
        goto LABEL_13;
      case 0x10u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v20 = a1[35];
        v13 = *a3;
        a1[35] = v20 & 0xEF | (v13 != 0 ? 0x10 : 0);
        break;
      case 0x100u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[36] & 2) != 0 )
          return (unsigned int)-1073741637;
        v21 = a1[34];
        v13 = *a3;
        a1[34] = v21 & 0xFB | (v13 != 0 ? 4 : 0);
        LOBYTE(a1) = ~v21;
        LODWORD(a1) = (unsigned int)a1 >> 2;
LABEL_13:
        v14 = (unsigned __int8)a1 & 1;
LABEL_14:
        v10 = v14 == (v13 == 0);
        goto LABEL_6;
      case 0x3003u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v20 = a1[34];
        v13 = *a3;
        a1[34] = v20 & 0xEF | (v13 != 0 ? 0x10 : 0);
        break;
      case 0x3006u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[37] & 8) == 0 )
        {
          v13 = *a3;
          v19 = a1[35];
          a1[35] = v19 & 0x7F | (v13 != 0 ? 0x80 : 0);
          v14 = (unsigned __int8)~v19 >> 7;
          goto LABEL_14;
        }
        break;
      case 0xFFFFFFFB:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v18 = a1[34];
        v13 = *a3;
        a1[34] = v18 & 0xBF | (v13 != 0 ? 0x40 : 0);
        LOBYTE(a1) = ~v18;
        LODWORD(a1) = (unsigned int)a1 >> 6;
        goto LABEL_13;
      default:
        return (unsigned int)-1073741637;
    }
    LOBYTE(a1) = ~v20;
    LODWORD(a1) = (unsigned int)a1 >> 4;
    goto LABEL_13;
  }
  if ( a4 < 4 )
    return (unsigned int)-1073741306;
  v8 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 > 0x3FFFFFFFu )
    return (unsigned int)-1073741811;
  if ( !v8 )
    goto LABEL_7;
  v9 = *(_DWORD *)v6;
  v6[32] |= 0x80u;
  v10 = v9 == v8;
  *(_DWORD *)v6 = v8;
LABEL_6:
  v7 = !v10;
LABEL_7:
  if ( a5 )
    *a5 = v7;
  return v5;
}

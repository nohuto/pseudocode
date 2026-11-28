/*
 * XREFs of Ipv4ProcessOptionsHelper @ 0x1C0189FDC
 * Callers:
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0079B50 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv4pProcessOptions @ 0x1C018A298 (Ipv4pProcessOptions.c)
 * Callees:
 *     Ipv4pInvalidOptionLength @ 0x1C018A260 (Ipv4pInvalidOptionLength.c)
 *     Ipv4pProcessTimestampOption @ 0x1C018A4D4 (Ipv4pProcessTimestampOption.c)
 */

__int64 __fastcall Ipv4ProcessOptionsHelper(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4, char *a5, _BYTE *a6)
{
  unsigned int v6; // ebx
  __int64 v9; // rcx
  char v12; // dl
  char v13; // r15
  unsigned int v14; // r12d
  char *v15; // rax
  char *v16; // r14
  __int64 v17; // r9
  unsigned int v18; // eax
  unsigned int v19; // ebp
  char *v20; // rcx
  char v21; // al
  char v23; // [rsp+70h] [rbp+8h] BYREF
  char v24; // [rsp+78h] [rbp+10h]

  v6 = 0;
  v24 = 0;
  v23 = 0;
  v9 = *(_QWORD *)(a1 + 8);
  *a6 = 1;
  v12 = 0;
  v13 = 0;
  v14 = a2;
  if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
  {
    v15 = *(char **)(v9 + 24);
  }
  else
  {
    v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
    v12 = 0;
  }
  v16 = &v15[*(unsigned int *)(a1 + 16)];
  *a4 = 0;
  if ( !a2 )
    return v6;
  v17 = 0LL;
  while ( 1 )
  {
    v18 = (unsigned __int8)*v16;
    if ( (unsigned __int8)v18 < 2u )
    {
      v19 = 1;
    }
    else
    {
      if ( v14 < 2 )
        goto LABEL_9;
      v19 = (unsigned __int8)v16[1];
      if ( v14 < v19 )
        goto LABEL_9;
    }
    if ( v12 && (_BYTE)v18 )
      return (unsigned int)-1073741285;
    if ( v18 <= 0x83 )
    {
      if ( v18 == 131 )
        goto LABEL_48;
      if ( (_BYTE)v18 )
      {
        switch ( v18 )
        {
          case 1u:
            goto LABEL_27;
          case 7u:
            if ( (unsigned __int8)Ipv4pInvalidOptionLength(v16 + 2, v19, 3LL, v17) )
              goto LABEL_9;
            if ( a3 )
            {
              *(_BYTE *)(a3 + 178) |= 1u;
              if ( dword_1C01FD6E4 == 2 )
              {
                *a6 = 0;
                return (unsigned int)-1073741285;
              }
            }
            goto LABEL_26;
          case 0x44u:
            if ( (unsigned __int8)Ipv4pInvalidOptionLength(v16 + 2, v19, 4LL, v17) )
              goto LABEL_9;
            if ( a3 )
            {
              if ( !(unsigned __int8)Ipv4pProcessTimestampOption(a3, v16, &v23) )
                return (unsigned int)-1073741285;
              v13 = v23;
            }
LABEL_26:
            v12 = v24;
            goto LABEL_27;
        }
        if ( v18 != 130 )
          return (unsigned int)-1073741285;
        if ( v19 != 11 )
          goto LABEL_9;
      }
      else
      {
        v12 = 1;
        v24 = 1;
      }
      goto LABEL_27;
    }
    if ( v18 == 136 )
      break;
    switch ( v18 )
    {
      case 0x89u:
        if ( a3 )
          *(_BYTE *)(a3 + 177) |= 0x10u;
LABEL_48:
        if ( (unsigned __int8)Ipv4pInvalidOptionLength(v16 + 2, v19, 3LL, v17) )
          goto LABEL_9;
        v12 = v24;
        if ( a3 )
        {
          *(_DWORD *)(a3 + 308) = v19;
          *(_BYTE *)(a3 + 304) = a2 - v14 + 20;
        }
        break;
      case 0x94u:
        if ( v19 != 4 )
          goto LABEL_9;
        if ( a3 )
          *(_BYTE *)(a3 + 177) |= 2u;
        break;
      case 0x95u:
        if ( v19 < 2 )
        {
LABEL_9:
          *a4 = v17 + 1;
          return (unsigned int)-1073741285;
        }
        break;
      default:
        return (unsigned int)-1073741285;
    }
LABEL_27:
    v14 -= v19;
    v20 = a5;
    v17 = v19 + *a4;
    v16 += v19;
    *a4 = v17;
    if ( *v20 || (v21 = 0, v13) )
      v21 = 1;
    *v20 = v21;
    v13 = 0;
    v23 = 0;
    if ( !v14 )
      return v6;
  }
  if ( v19 == 4 )
    goto LABEL_27;
  *a4 = v17 + 1;
  return (unsigned int)-1073741285;
}

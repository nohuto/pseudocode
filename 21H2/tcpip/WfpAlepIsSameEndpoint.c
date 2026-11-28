/*
 * XREFs of WfpAlepIsSameEndpoint @ 0x1C0055120
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C002D1F4 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0053340 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C00546A0 (WfpAleFastUdpInspection.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C0056090 (WfpAlepFindRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAlepIsSameEndpoint(__int64 a1, __int64 a2)
{
  __int16 v2; // r10
  int v4; // edx
  bool v5; // zf
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // r9
  _QWORD *v8; // rdx
  _QWORD *v9; // r9
  bool v10; // zf
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  bool v13; // zf
  char v15; // dl
  char v16; // dl
  bool v17; // zf

  v2 = *(_WORD *)(a1 + 40);
  if ( v2 != *(_WORD *)(a2 + 40) )
    return 0;
  v4 = *(_DWORD *)(a1 + 24);
  if ( v4 != *(_DWORD *)(a2 + 24) || *(_DWORD *)(a1 + 44) != *(_DWORD *)(a2 + 44) )
    return 0;
  if ( v4 == 58 )
  {
    if ( v2 == 23 )
    {
      v15 = *(_BYTE *)(a1 + 576);
      if ( *(_BYTE *)(a1 + 624) != *(_BYTE *)(a2 + 624) )
      {
        if ( v15 == -123 )
        {
          if ( *(_BYTE *)(a2 + 576) != 0x86 )
            return 0;
        }
        else if ( v15 == -121 )
        {
          if ( *(_BYTE *)(a2 + 576) != 0x88 )
            return 0;
        }
        else if ( v15 == (char)0x80 && *(_BYTE *)(a2 + 576) != 0x81 )
        {
          return 0;
        }
        goto LABEL_8;
      }
      if ( v15 != *(_BYTE *)(a2 + 576) )
        return 0;
      v5 = *(_BYTE *)(a1 + 577) == *(_BYTE *)(a2 + 577);
LABEL_7:
      if ( !v5 )
        return 0;
      goto LABEL_8;
    }
LABEL_6:
    v5 = *(_WORD *)(a1 + 42) == *(_WORD *)(a2 + 42);
    goto LABEL_7;
  }
  if ( v4 != 1 || v2 != 2 )
    goto LABEL_6;
  v16 = *(_BYTE *)(a1 + 576);
  if ( *(_BYTE *)(a1 + 624) == *(_BYTE *)(a2 + 624) )
  {
    if ( v16 != *(_BYTE *)(a2 + 576) || *(_BYTE *)(a1 + 577) != *(_BYTE *)(a2 + 577) )
      return 0;
  }
  else
  {
    switch ( v16 )
    {
      case 10:
        if ( *(_BYTE *)(a2 + 576) != 9 )
          return 0;
        break;
      case 8:
        if ( *(_BYTE *)(a2 + 576) )
          return 0;
        break;
      case 13:
        v17 = *(_BYTE *)(a2 + 576) == 14;
        goto LABEL_54;
      case 17:
        v17 = *(_BYTE *)(a2 + 576) == 18;
LABEL_54:
        if ( !v17 )
          return 0;
        break;
    }
  }
LABEL_8:
  v6 = *(_BYTE *)(a2 + 500);
  v7 = *(_BYTE *)(a1 + 500);
  if ( (v7 & v6) != v6
    || (v6 & 6) != 0 && ((*(_BYTE *)(a2 + 35) ^ *(_BYTE *)(a1 + 35)) & 1) != 0
    || *(_QWORD *)(a1 + 504) != *(_QWORD *)(a2 + 504)
    || *(_BYTE *)(a1 + 501) != *(_BYTE *)(a2 + 501)
    || *(_QWORD *)(a1 + 480) != *(_QWORD *)(a2 + 480) )
  {
    return 0;
  }
  if ( v7 != 1 )
    goto LABEL_20;
  v8 = *(_QWORD **)(a1 + 488);
  if ( !v8 )
    goto LABEL_20;
  v9 = *(_QWORD **)(a2 + 488);
  if ( !v9 )
    goto LABEL_20;
  if ( v2 == 23 )
  {
    if ( v8[1] != v9[1] )
      return 0;
    v10 = *v8 == *v9;
  }
  else
  {
    v10 = *(_DWORD *)v8 == *(_DWORD *)v9;
  }
  if ( v10 )
  {
LABEL_20:
    v11 = *(_QWORD **)(a1 + 16);
    if ( !v11 )
      return 1;
    v12 = *(_QWORD **)(a2 + 16);
    if ( !v12 )
      return 1;
    if ( v2 == 23 )
    {
      if ( v11[1] != v12[1] )
        return 0;
      v13 = *v11 == *v12;
    }
    else
    {
      v13 = *(_DWORD *)v11 == *(_DWORD *)v12;
    }
    if ( v13 )
      return 1;
  }
  return 0;
}

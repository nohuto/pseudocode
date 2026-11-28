/*
 * XREFs of _SetMemData@20 @ 0x69A13BB0
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall SetMemData(int a1, int a2, _WORD *a3, int a4, int a5)
{
  __int16 v5; // bx
  __int16 v6; // cx
  __int16 v7; // bx
  __int16 v8; // cx
  __int16 v9; // ax
  __int16 v10; // cx

  *(_DWORD *)(*(_DWORD *)a2 + 16) &= 0xF5F25FFF;
  v5 = a3[1];
  if ( (v5 & 1) != 0 )
  {
    *(_DWORD *)(*(_DWORD *)a2 + 16) |= 0x2000u;
    v5 = a3[1];
  }
  LOBYTE(v6) = v5;
  if ( (v5 & 2) != 0 )
  {
    LOBYTE(v6) = v5;
    if ( a3[2] == a3[3] )
    {
      *(_DWORD *)(*(_DWORD *)a2 + 16) |= 0x40000u;
      v6 = a3[1];
    }
  }
  LOBYTE(v7) = v6;
  if ( (v6 & 4) != 0 )
  {
    LOBYTE(v7) = v6;
    if ( a3[4] == a3[5] )
    {
      *(_DWORD *)(*(_DWORD *)a2 + 16) |= 0x8000u;
      v7 = a3[1];
    }
  }
  LOBYTE(v8) = v7;
  if ( (v7 & 8) != 0 )
  {
    LOBYTE(v8) = v7;
    if ( a3[6] == a3[7] )
    {
      *(_DWORD *)(*(_DWORD *)a2 + 16) |= 0x10000u;
      v8 = a3[1];
    }
  }
  LOBYTE(v9) = v8;
  if ( (v8 & 0x10) != 0 )
  {
    *(_DWORD *)(*(_DWORD *)a2 + 16) |= 0x80000u;
    v9 = a3[1];
  }
  LOBYTE(v10) = v9;
  if ( (v9 & 0x40) != 0 )
  {
    *(_DWORD *)(*(_DWORD *)a2 + 16) |= 0x8000000u;
    v10 = a3[1];
  }
  if ( (v10 & 0x20) != 0 )
    *(_DWORD *)(*(_DWORD *)a2 + 16) |= 0x2000000u;
  *(_WORD *)(*(_DWORD *)a2 + 2) = a3[2];
  *(_WORD *)(*(_DWORD *)a2 + 10) = a3[4];
  *(_WORD *)(*(_DWORD *)a2 + 14) = a3[6];
  **(_WORD **)a2 = a3[3];
  *(_WORD *)(*(_DWORD *)a2 + 8) = a3[5];
  *(_WORD *)(*(_DWORD *)a2 + 12) = a3[7];
  *(_DWORD *)(a1 + 16) |= 1u;
  return 16;
}

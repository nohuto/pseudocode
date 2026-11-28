/*
 * XREFs of _GetMemData@20 @ 0x69A12E40
 * Callers:
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall GetMemData(int a1, _WORD **a2, int a3, unsigned int a4, int a5)
{
  __int16 v6; // cx
  __int16 v7; // di
  _WORD *v8; // eax
  __int16 v9; // cx
  __int16 v10; // cx
  __int16 v11; // di
  __int16 v12; // di
  __int16 v13; // cx
  __int16 v14; // cx
  __int16 v15; // di
  __int16 v16; // di
  __int16 v17; // cx
  __int16 v18; // cx
  __int16 v19; // di

  if ( a4 < 0x10 )
    return 0;
  *(_DWORD *)a3 = memDefault;
  *(_DWORD *)(a3 + 4) = *((_DWORD *)&memDefault + 1);
  *(_DWORD *)(a3 + 8) = *((_DWORD *)&memDefault + 2);
  *(_DWORD *)(a3 + 12) = *((_DWORD *)&memDefault + 3);
  if ( *a2 )
  {
    v6 = *(_WORD *)(a3 + 2) & 0xFF80;
    *(_WORD *)(a3 + 2) = v6;
    v7 = v6;
    v8 = *a2;
    if ( (*((_DWORD *)*a2 + 4) & 0x2000) != 0 )
    {
      v9 = v6 | 1;
      *(_WORD *)(a3 + 2) = v9;
      v8 = *a2;
      v7 = v9;
    }
    v10 = v7;
    if ( (*((_DWORD *)v8 + 4) & 0x40000) != 0 )
    {
      v11 = v7 | 2;
      *(_WORD *)(a3 + 2) = v11;
      v8 = *a2;
      v10 = v11;
    }
    v12 = v10;
    if ( (*((_DWORD *)v8 + 4) & 0x8000) != 0 )
    {
      v13 = v10 | 4;
      *(_WORD *)(a3 + 2) = v13;
      v8 = *a2;
      v12 = v13;
    }
    v14 = v12;
    if ( (*((_DWORD *)v8 + 4) & 0x10000) != 0 )
    {
      v15 = v12 | 8;
      *(_WORD *)(a3 + 2) = v15;
      v8 = *a2;
      v14 = v15;
    }
    v16 = v14;
    if ( (*((_DWORD *)v8 + 4) & 0x80000) != 0 )
    {
      v17 = v14 | 0x10;
      *(_WORD *)(a3 + 2) = v17;
      v8 = *a2;
      v16 = v17;
    }
    v18 = v16;
    if ( (*((_DWORD *)v8 + 4) & 0x8000000) != 0 )
    {
      v19 = v16 | 0x40;
      *(_WORD *)(a3 + 2) = v19;
      v8 = *a2;
      v18 = v19;
    }
    if ( (*((_DWORD *)v8 + 4) & 0x2000000) != 0 )
    {
      *(_WORD *)(a3 + 2) = v18 | 0x20;
      v8 = *a2;
    }
    *(_WORD *)(a3 + 4) = v8[1];
    *(_WORD *)(a3 + 8) = (*a2)[5];
    *(_WORD *)(a3 + 12) = (*a2)[7];
    *(_WORD *)(a3 + 6) = **a2;
    *(_WORD *)(a3 + 10) = (*a2)[4];
    *(_WORD *)(a3 + 14) = (*a2)[6];
  }
  return 16;
}

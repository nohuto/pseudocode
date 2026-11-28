/*
 * XREFs of NtfsSyncLinkShareAccessInternal @ 0x1C00FFD4C
 * Callers:
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 *     NtfsCheckShareAccess @ 0x1C015EB88 (NtfsCheckShareAccess.c)
 *     NtfsUpdateShareAccess @ 0x1C0208DA8 (NtfsUpdateShareAccess.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C0136E30 (NtfsLookupLcbByFlags.c)
 */

__int64 __fastcall NtfsSyncLinkShareAccessInternal(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 result; // rax
  _DWORD *v5; // r11
  __int64 v7; // r8
  char v8; // cl
  _QWORD *v9; // r8
  _QWORD *i; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rdx

  result = *(_QWORD *)(a1 + 192);
  v5 = (_DWORD *)a1;
  LOBYTE(a4) = 2;
  v7 = a2;
  v8 = *(_BYTE *)(result + 65) & 3;
  if ( v8 == 2 )
  {
    LOBYTE(a2) = 1;
    result = NtfsLookupLcbByFlags(v7, a2, v7, a4);
    v12 = result;
    if ( result )
    {
      if ( a3 )
      {
        v5[9] = *(_DWORD *)(result + 36);
        v5[10] = *(_DWORD *)(result + 40);
        result = *(unsigned int *)(result + 44);
LABEL_13:
        v5[11] = result;
      }
      else
      {
        *(_DWORD *)(result + 36) = v5[9];
        *(_DWORD *)(result + 40) = v5[10];
        result = (unsigned int)v5[11];
        *(_DWORD *)(v12 + 44) = result;
      }
    }
  }
  else if ( v8 == 1 )
  {
    v9 = (_QWORD *)(a2 + 48);
    for ( i = *(_QWORD **)(a2 + 48); i != v9; i = (_QWORD *)*i )
    {
      v11 = i - 7;
      result = *((unsigned int *)i - 13);
      if ( (result & 2) == 0 )
      {
        result = v11[24];
        if ( *(_BYTE *)(result + 65) == 2 )
        {
          if ( i == (_QWORD *)56 )
            return result;
          if ( !a3 )
          {
            *((_DWORD *)v11 + 9) = v5[9];
            *((_DWORD *)v11 + 10) = v5[10];
            result = (unsigned int)v5[11];
            *((_DWORD *)v11 + 11) = result;
            return result;
          }
          v5[9] = *((_DWORD *)v11 + 9);
          v5[10] = *((_DWORD *)v11 + 10);
          result = *((unsigned int *)v11 + 11);
          goto LABEL_13;
        }
      }
    }
  }
  return result;
}

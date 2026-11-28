/*
 * XREFs of _GetKbdData@20 @ 0x69A12DB0
 * Callers:
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall GetKbdData(int a1, _DWORD *a2, int a3, unsigned int a4, int a5)
{
  int v6; // esi
  int v7; // esi
  __int16 v8; // dx
  __int16 v9; // dx

  if ( a4 < 0x12 )
    return 0;
  *(_DWORD *)a3 = kbdDefault;
  *(_DWORD *)(a3 + 4) = *((_DWORD *)&kbdDefault + 1);
  *(_DWORD *)(a3 + 8) = *((_DWORD *)&kbdDefault + 2);
  *(_DWORD *)(a3 + 12) = *((_DWORD *)&kbdDefault + 3);
  *(_WORD *)(a3 + 16) = *((_WORD *)&kbdDefault + 8);
  v6 = a2[1];
  if ( v6 )
  {
    v7 = v6 + 196;
    *(_DWORD *)a3 = *(_DWORD *)v7;
    v7 += 4;
    *(_DWORD *)(a3 + 4) = *(_DWORD *)v7;
    v7 += 4;
    *(_DWORD *)(a3 + 8) = *(_DWORD *)v7;
    v7 += 4;
    *(_DWORD *)(a3 + 12) = *(_DWORD *)v7;
    *(_WORD *)(a3 + 16) = *(_WORD *)(v7 + 4);
  }
  if ( !*(_WORD *)(a3 + 4) )
    *(_WORD *)(a3 + 4) = 5;
  if ( *a2 )
  {
    v8 = *(_WORD *)a3 & 0xF01E;
    *(_WORD *)a3 = v8;
    v9 = *(_WORD *)(*a2 + 16) & 0xFE0 | v8;
    *(_WORD *)a3 = v9;
    if ( (*(_DWORD *)(*a2 + 16) & 0x20000) != 0 )
      *(_WORD *)a3 = v9 | 1;
  }
  return 18;
}

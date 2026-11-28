/*
 * XREFs of _GetTskData@20 @ 0x69A138B0
 * Callers:
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall GetTskData(int a1, _DWORD *a2, int a3, unsigned int a4, int a5)
{
  int v6; // esi
  int v7; // esi

  if ( a4 < 0xE )
    return 0;
  *(_DWORD *)a3 = tskDefault[0];
  *(_DWORD *)(a3 + 4) = tskDefault[1];
  *(_DWORD *)(a3 + 8) = tskDefault[2];
  *(_WORD *)(a3 + 12) = tskDefault[3];
  v6 = a2[1];
  if ( v6 )
  {
    v7 = v6 + 170;
    *(_DWORD *)a3 = *(_DWORD *)v7;
    v7 += 4;
    *(_DWORD *)(a3 + 4) = *(_DWORD *)v7;
    v7 += 4;
    *(_DWORD *)(a3 + 8) = *(_DWORD *)v7;
    *(_WORD *)(a3 + 12) = *(_WORD *)(v7 + 4);
  }
  if ( *a2 )
  {
    *(_WORD *)a3 &= 0xFFF8u;
    *(_WORD *)a3 |= *(_WORD *)(*a2 + 16) & 3;
    if ( (*(_DWORD *)(*a2 + 16) & 0x1000) == 0 )
      *(_WORD *)(a3 + 12) = 0;
  }
  return 14;
}

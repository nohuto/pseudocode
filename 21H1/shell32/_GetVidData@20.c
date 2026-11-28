/*
 * XREFs of _GetVidData@20 @ 0x69A13920
 * Callers:
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall GetVidData(int a1, _DWORD *a2, _DWORD *a3, unsigned int a4, int a5)
{
  int v6; // esi
  _DWORD *v7; // esi
  __int16 v8; // dx
  __int16 v9; // dx

  if ( a4 < 0xC )
    return 0;
  *a3 = vidDefault;
  a3[1] = *((_DWORD *)&vidDefault + 1);
  a3[2] = *((_DWORD *)&vidDefault + 2);
  v6 = a2[1];
  if ( v6 )
  {
    v7 = (_DWORD *)(v6 + 184);
    *a3 = *v7++;
    a3[1] = *v7;
    a3[2] = v7[1];
  }
  if ( *a2 )
  {
    v8 = *(_WORD *)a3 & 0xFE7E;
    *(_WORD *)a3 = v8;
    v9 = *(_WORD *)(*a2 + 20) & 0x81 | v8;
    *(_WORD *)a3 = v9;
    if ( (*(_BYTE *)(*a2 + 16) & 8) != 0 )
      *(_WORD *)a3 = v9 | 0x100;
  }
  return 12;
}

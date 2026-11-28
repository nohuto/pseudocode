/*
 * XREFs of _SetTskData@20 @ 0x69A14150
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall SetTskData(int a1, _DWORD *a2, int a3, int a4, int a5)
{
  int v5; // edi

  v5 = a2[1] + 170;
  *(_DWORD *)v5 = *(_DWORD *)a3;
  v5 += 4;
  *(_DWORD *)v5 = *(_DWORD *)(a3 + 4);
  v5 += 4;
  *(_DWORD *)v5 = *(_DWORD *)(a3 + 8);
  *(_WORD *)(v5 + 4) = *(_WORD *)(a3 + 12);
  *(_DWORD *)(*a2 + 16) &= 0xFFFFEFF8;
  *(_DWORD *)(*a2 + 16) |= *(_WORD *)a3 & 3;
  if ( *(_WORD *)(a3 + 12) )
    *(_DWORD *)(*a2 + 16) |= 0x1000u;
  *(_DWORD *)(a1 + 16) |= 1u;
  return 14;
}

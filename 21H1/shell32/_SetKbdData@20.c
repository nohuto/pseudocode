/*
 * XREFs of _SetKbdData@20 @ 0x69A13B50
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall SetKbdData(int a1, _DWORD *a2, int a3, int a4, int a5)
{
  int v5; // edi

  v5 = a2[1] + 196;
  *(_DWORD *)v5 = *(_DWORD *)a3;
  v5 += 4;
  *(_DWORD *)v5 = *(_DWORD *)(a3 + 4);
  v5 += 4;
  *(_DWORD *)v5 = *(_DWORD *)(a3 + 8);
  v5 += 4;
  *(_DWORD *)v5 = *(_DWORD *)(a3 + 12);
  *(_WORD *)(v5 + 4) = *(_WORD *)(a3 + 16);
  *(_DWORD *)(*a2 + 16) &= ~0x20000u;
  if ( (*(_BYTE *)a3 & 1) != 0 )
    *(_DWORD *)(*a2 + 16) |= 0x20000u;
  *(_DWORD *)(*a2 + 16) &= 0xFFFFF01F;
  *(_DWORD *)(*a2 + 16) |= *(_WORD *)a3 & 0xFE0;
  *(_DWORD *)(a1 + 16) |= 1u;
  return 18;
}

/*
 * XREFs of _SetVidData@20 @ 0x69A141B0
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall SetVidData(int a1, _DWORD *a2, _DWORD *a3, int a4, int a5)
{
  _DWORD *v5; // edi

  v5 = (_DWORD *)(a2[1] + 184);
  *v5++ = *a3;
  *v5 = a3[1];
  v5[1] = a3[2];
  *(_DWORD *)(*a2 + 16) &= ~8u;
  if ( (*(_WORD *)a3 & 0x100) != 0 )
    *(_DWORD *)(*a2 + 16) |= 8u;
  *(_DWORD *)(*a2 + 20) &= 0xFFFFFF7E;
  *(_DWORD *)(*a2 + 20) |= *(_WORD *)a3 & 0x81;
  *(_DWORD *)(a1 + 16) |= 1u;
  return 12;
}

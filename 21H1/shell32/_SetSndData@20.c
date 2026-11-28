/*
 * XREFs of _SetSndData@20 @ 0x6996E800
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall SetSndData(int a1, int a2, _DWORD *a3, int a4, int a5)
{
  *(_DWORD *)(*(_DWORD *)(a2 + 4) + 218) = *a3;
  *(_DWORD *)(a1 + 16) |= 1u;
  return 4;
}

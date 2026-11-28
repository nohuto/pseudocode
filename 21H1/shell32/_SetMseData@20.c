/*
 * XREFs of _SetMseData@20 @ 0x6996E7D0
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall SetMseData(int a1, int a2, _DWORD *a3, int a4, int a5)
{
  *(_DWORD *)(*(_DWORD *)(a2 + 4) + 214) = *a3;
  *(_DWORD *)(a1 + 16) |= 1u;
  return 4;
}

/*
 * XREFs of _SetFntData@20 @ 0x6996E7A0
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall SetFntData(int a1, int a2, const void *a3, int a4, int a5)
{
  qmemcpy((void *)(*(_DWORD *)(a2 + 4) + 222), a3, 0x4Eu);
  *(_DWORD *)(a1 + 16) |= 1u;
  return 78;
}

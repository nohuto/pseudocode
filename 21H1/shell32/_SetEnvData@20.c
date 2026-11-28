/*
 * XREFs of _SetEnvData@20 @ 0x69A13B00
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall SetEnvData(int a1, int a2, const void *a3, int a4, char a5)
{
  qmemcpy((void *)(*(_DWORD *)(a2 + 4) + 338), a3, 0x58u);
  *(_BYTE *)(*(_DWORD *)(a2 + 4) + 421) = 0;
  if ( (a5 & 8) == 0 )
    CharToOemBuffA((LPCSTR)(*(_DWORD *)(a2 + 4) + 342), (LPSTR)(*(_DWORD *)(a2 + 4) + 342), 0x50u);
  *(_DWORD *)(a1 + 16) |= 1u;
  return 88;
}

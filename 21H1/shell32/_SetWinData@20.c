/*
 * XREFs of _SetWinData@20 @ 0x69A14210
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall SetWinData(int a1, int a2, const void *a3, int a4, int a5)
{
  int v5; // eax

  qmemcpy((void *)(*(_DWORD *)(a2 + 4) + 300), a3, 0x26u);
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x3000) == 0 )
    *(_DWORD *)(a1 + 16) = v5 | 1;
  return 38;
}

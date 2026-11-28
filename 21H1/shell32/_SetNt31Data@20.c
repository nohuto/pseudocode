/*
 * XREFs of _SetNt31Data@20 @ 0x69A13CD0
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 */

int __stdcall SetNt31Data(int a1, int a2, int a3, int a4, int a5)
{
  size_t v6; // [esp+0h] [ebp-8h]
  size_t v7; // [esp+0h] [ebp-8h]
  const char *savedregs; // [esp+8h] [ebp+0h]
  STRSAFE_LPCSTR savedregsa; // [esp+8h] [ebp+0h]

  **(_DWORD **)(a2 + 8) = *(_DWORD *)a3;
  *(_DWORD *)(*(_DWORD *)(a2 + 8) + 4) = *(_DWORD *)(a3 + 4);
  *(_DWORD *)(*(_DWORD *)(a2 + 8) + 8) = *(_DWORD *)(a3 + 8);
  StringCchCopyA((STRSAFE_LPSTR)(a3 + 12), v6, savedregs);
  StringCchCopyA((STRSAFE_LPSTR)(a3 + 76), v7, savedregsa);
  *(_DWORD *)(a1 + 16) |= 1u;
  return 140;
}

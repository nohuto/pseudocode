/*
 * XREFs of _GetNt31Data@20 @ 0x69A12FB0
 * Callers:
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 */

int __userpurge GetNt31Data@<eax>(size_t a1@<esi:edi>, int a2, int a3, _DWORD *a4, unsigned int a5, int a6)
{
  size_t v7; // [esp-8h] [ebp-Ch]
  const char *v8; // [esp+0h] [ebp-4h]
  STRSAFE_LPCSTR v9; // [esp+0h] [ebp-4h]

  if ( a5 < 0x8C )
    return 0;
  *a4 = **(_DWORD **)(a3 + 8);
  a4[1] = *(_DWORD *)(*(_DWORD *)(a3 + 8) + 4);
  a4[2] = *(_DWORD *)(*(_DWORD *)(a3 + 8) + 8);
  StringCchCopyA((STRSAFE_LPSTR)(*(_DWORD *)(a3 + 8) + 12), a1, v8);
  StringCchCopyA((STRSAFE_LPSTR)(*(_DWORD *)(a3 + 8) + 76), v7, v9);
  return 140;
}

/*
 * XREFs of sub_1800F3D4C @ 0x1800F3D4C
 * Callers:
 *     sub_1800F38D0 @ 0x1800F38D0 (sub_1800F38D0.c)
 *     sub_1800F3994 @ 0x1800F3994 (sub_1800F3994.c)
 * Callees:
 *     sub_1800F3710 @ 0x1800F3710 (sub_1800F3710.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F3D4C(__int64 a1)
{
  int v2; // edi
  void *v3; // rdx
  bool v5; // zf
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( *(_DWORD *)(a1 + 632)
    || (v3 = *(void **)(a1 + 88), *(_DWORD *)(a1 + 632) = 1, !v3)
    || (*(_BYTE *)(a1 + 636) & 1) == 0
    || (v2 = sub_1800F3710(a1, v3), v2 < 0) )
  {
    if ( *(_DWORD *)(a1 + 632) == 1 )
    {
      v5 = (*(_BYTE *)(a1 + 636) & 4) == 0;
      *(_DWORD *)(a1 + 632) = 2;
      if ( !v5 )
        v2 = sub_1800F3710(a1, (void *)&pidl);
    }
    if ( v2 < 0 )
    {
      if ( *(_DWORD *)(a1 + 632) == 2 )
      {
        v5 = (*(_BYTE *)(a1 + 636) & 2) == 0;
        *(_DWORD *)(a1 + 632) = 3;
        if ( !v5 && SHGetKnownFolderIDList_0(&stru_180617480, 0, 0LL, &ppidl) >= 0 )
        {
          v2 = sub_1800F3710(a1, ppidl);
          CoTaskMemFree(ppidl);
        }
      }
      if ( v2 < 0 )
      {
        if ( *(_DWORD *)(a1 + 632) == 3 )
        {
          v5 = (*(_BYTE *)(a1 + 636) & 8) == 0;
          *(_DWORD *)(a1 + 632) = 4;
          if ( !v5 && SHGetKnownFolderIDList_0(&stru_180636EA8, 0, 0LL, &ppidl) >= 0 )
          {
            v2 = sub_1800F3710(a1, ppidl);
            CoTaskMemFree(ppidl);
          }
        }
        if ( v2 < 0 )
          return 1;
      }
    }
  }
  return (unsigned int)v2;
}

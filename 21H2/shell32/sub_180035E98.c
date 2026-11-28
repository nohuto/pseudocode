/*
 * XREFs of sub_180035E98 @ 0x180035E98
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 * Callees:
 *     sub_180035FD8 @ 0x180035FD8 (sub_180035FD8.c)
 *     sub_1800360C8 @ 0x1800360C8 (sub_1800360C8.c)
 *     sub_180037318 @ 0x180037318 (sub_180037318.c)
 *     sub_180083B90 @ 0x180083B90 (sub_180083B90.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 */

void __fastcall sub_180035E98(__int64 a1, __int64 a2, LPARAM a3)
{
  unsigned __int64 v5; // rdi
  IDropTarget *v6; // rdx
  HWND v7; // rcx
  WPARAM v8; // r8
  UINT v9; // edx

  if ( (a2 & 1) != 0 )
  {
    v5 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !*(_BYTE *)(a1 + 685) )
    {
      *(_BYTE *)(a1 + 685) = 1;
      sub_1800360C8(a1);
      sub_180037318(a1);
      sub_180035FD8(a1);
      UpdateWindow(*(HWND *)(a1 + 136));
    }
  }
  else if ( (a2 & 2) != 0 )
  {
    v5 = a2 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( !*(_BYTE *)(a1 + 684) )
    {
      *(_BYTE *)(a1 + 684) = 1;
      *(_BYTE *)(a1 + 687) = 1;
      sub_180083B90();
      if ( !SHRestricted(REST_NODESKTOP) )
      {
        SendMessageW(*(HWND *)(a1 + 136), 0x111u, 0xA220uLL, 0LL);
        sub_180035FD8(a1);
        v6 = *(IDropTarget **)(a1 + 176);
        if ( v6 )
        {
          if ( RegisterDragDrop(*(HWND *)(a1 + 136), v6) >= 0 )
            *(_DWORD *)(a1 + 184) = 1;
        }
      }
    }
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v7 = *(HWND *)(a1 + 136);
    v8 = v5;
    v9 = 1116;
LABEL_12:
    PostMessageW(v7, v9, v8, a3);
    return;
  }
  if ( a3 )
  {
    v7 = *(HWND *)(a1 + 224);
    v8 = 0LL;
    v9 = 1396;
    goto LABEL_12;
  }
}

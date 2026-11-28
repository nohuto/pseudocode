/*
 * XREFs of SHELL32_702 @ 0x180255950
 * Callers:
 *     sub_180252200 @ 0x180252200 (sub_180252200.c)
 *     sub_180291AC0 @ 0x180291AC0 (sub_180291AC0.c)
 *     SHELL32_CDefFolderMenu_MergeMenu @ 0x1802CBD40 (SHELL32_CDefFolderMenu_MergeMenu.c)
 *     sub_1802D3DE0 @ 0x1802D3DE0 (sub_1802D3DE0.c)
 *     sub_180316940 @ 0x180316940 (sub_180316940.c)
 *     sub_180341F60 @ 0x180341F60 (sub_180341F60.c)
 *     pfn @ 0x1803443A0 (pfn.c)
 *     sub_1803AA450 @ 0x1803AA450 (sub_1803AA450.c)
 *     sub_1803D9AC0 @ 0x1803D9AC0 (sub_1803D9AC0.c)
 *     sub_1803E4D90 @ 0x1803E4D90 (sub_1803E4D90.c)
 *     sub_1803E67BC @ 0x1803E67BC (sub_1803E67BC.c)
 *     sub_1803F2000 @ 0x1803F2000 (sub_1803F2000.c)
 *     sub_18047A0F0 @ 0x18047A0F0 (sub_18047A0F0.c)
 *     sub_18047B890 @ 0x18047B890 (sub_18047B890.c)
 *     sub_18047BB40 @ 0x18047BB40 (sub_18047BB40.c)
 * Callees:
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     sub_1800BCBA0 @ 0x1800BCBA0 (sub_1800BCBA0.c)
 *     sub_180255390 @ 0x180255390 (sub_180255390.c)
 */

int __fastcall SHELL32_702(HINSTANCE hInstance, int a2, int a3, __int64 a4)
{
  HMENU MenuW; // rax
  UINT v5; // edi
  HMENU v9; // rbp
  HMENU v10; // rsi
  UINT v11; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  MenuW = (HMENU)&retaddr;
  v5 = *(_DWORD *)(a4 + 12);
  if ( a2 )
  {
    MenuW = sub_1800BCBA0(hInstance, a2);
    v9 = MenuW;
    if ( MenuW )
    {
      v5 = Shell_MergeMenus(*(HMENU *)a4, MenuW, *(_DWORD *)(a4 + 8), *(_DWORD *)(a4 + 12), *(_DWORD *)(a4 + 16), 7u);
      LODWORD(MenuW) = DestroyMenu(v9);
    }
  }
  if ( a3 )
  {
    MenuW = LoadMenuW(hInstance, (LPCWSTR)(unsigned __int16)a3);
    v10 = MenuW;
    if ( MenuW )
    {
      v11 = sub_180255390(*(_QWORD *)a4, MenuW, *(_DWORD *)(a4 + 12), *(_DWORD *)(a4 + 16));
      if ( v5 < v11 )
        v5 = v11;
      LODWORD(MenuW) = DestroyMenu(v10);
    }
  }
  *(_DWORD *)(a4 + 12) = v5;
  return (int)MenuW;
}

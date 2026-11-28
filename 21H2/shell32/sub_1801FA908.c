/*
 * XREFs of sub_1801FA908 @ 0x1801FA908
 * Callers:
 *     sub_1801FCA90 @ 0x1801FCA90 (sub_1801FCA90.c)
 * Callees:
 *     sub_1801F7060 @ 0x1801F7060 (sub_1801F7060.c)
 *     sub_1801F7E58 @ 0x1801F7E58 (sub_1801F7E58.c)
 *     sub_1801F8FB4 @ 0x1801F8FB4 (sub_1801F8FB4.c)
 *     sub_1801FA3D4 @ 0x1801FA3D4 (sub_1801FA3D4.c)
 *     sub_1801FA578 @ 0x1801FA578 (sub_1801FA578.c)
 */

__int64 __fastcall sub_1801FA908(__int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx

  if ( a3 == 78 )
  {
    if ( *(_DWORD *)(a5 + 16) == -207 )
    {
      v7 = 1LL;
      sub_1801F7E58(a1, 1u, 0);
      sub_1801FA3D4(a1, a2, 6);
    }
    else if ( *(_DWORD *)(a5 + 16) == -201 )
    {
      sub_1801F8FB4(a1, a2);
      return 0LL;
    }
    else
    {
      v7 = 0LL;
      if ( *(_DWORD *)(a5 + 16) == -200 )
      {
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 2LL);
        sub_1801F7060(a1, a2);
        return 1LL;
      }
    }
  }
  else
  {
    v7 = 0LL;
    if ( a3 == 272 )
    {
      v7 = 1LL;
      sub_1801FA578(a1, a2, 1);
    }
  }
  return v7;
}

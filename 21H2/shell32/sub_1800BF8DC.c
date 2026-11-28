/*
 * XREFs of sub_1800BF8DC @ 0x1800BF8DC
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_18007B190 @ 0x18007B190 (sub_18007B190.c)
 *     sub_1800BF5EC @ 0x1800BF5EC (sub_1800BF5EC.c)
 *     sub_1800BF760 @ 0x1800BF760 (sub_1800BF760.c)
 *     sub_1800BFE78 @ 0x1800BFE78 (sub_1800BFE78.c)
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 *     sub_180451950 @ 0x180451950 (sub_180451950.c)
 *     sub_1804C4F1C @ 0x1804C4F1C (sub_1804C4F1C.c)
 *     sub_1804C5064 @ 0x1804C5064 (sub_1804C5064.c)
 * Callees:
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

void __fastcall sub_1800BF8DC(__int64 a1, int a2)
{
  HWND v3; // rcx
  int v4; // eax
  int v5; // eax

  v3 = *(HWND *)(a1 + 872);
  if ( v3 )
  {
    v4 = *(_DWORD *)(a1 + 1068);
    if ( a2 )
    {
      v5 = v4 - 1;
      *(_DWORD *)(a1 + 1068) = v5;
      if ( v5 < 0 )
      {
        sub_180547514(v3);
        v5 = *(_DWORD *)(a1 + 1068);
      }
      if ( !v5 )
      {
        SendMessageW(*(HWND *)(a1 + 872), 0xBu, 1uLL, 0LL);
        if ( (*(_BYTE *)(a1 + 1032) & 0x20) == 0 && (*(_DWORD *)(a1 + 888) & 0x100) == 0 )
          InvalidateRect(*(HWND *)(a1 + 872), 0LL, 1);
      }
    }
    else
    {
      if ( !v4 )
      {
        SendMessageW(v3, 0xBu, 0LL, 0LL);
        v4 = *(_DWORD *)(a1 + 1068);
      }
      *(_DWORD *)(a1 + 1068) = v4 + 1;
    }
  }
}

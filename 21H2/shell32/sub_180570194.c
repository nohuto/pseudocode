/*
 * XREFs of sub_180570194 @ 0x180570194
 * Callers:
 *     sub_18056E4B0 @ 0x18056E4B0 (sub_18056E4B0.c)
 *     sub_18056F570 @ 0x18056F570 (sub_18056F570.c)
 *     sub_180570270 @ 0x180570270 (sub_180570270.c)
 *     sub_180571670 @ 0x180571670 (sub_180571670.c)
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 * Callees:
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_1805618A0 @ 0x1805618A0 (sub_1805618A0.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 *     sub_18057120C @ 0x18057120C (sub_18057120C.c)
 */

void __fastcall sub_180570194(__int64 a1)
{
  int v2; // eax
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rsi

  if ( *(_QWORD *)(a1 + 280) )
  {
    if ( *(_DWORD *)(a1 + 536) == -1 && (*(_DWORD *)(a1 + 424) & 0x200) != 0 )
    {
      v2 = sub_18057120C();
      v3 = v2;
      if ( v2 > 0 && v2 < **(_DWORD **)(a1 + 280) )
      {
        v4 = sub_1805618A0(a1, (__int64 *)2, v2, 0LL);
        v5 = v4;
        if ( v4 )
        {
          if ( (*(_BYTE *)(v4 + 12) & 8) != 0 )
            *(_DWORD *)(a1 + 496) |= 0x10u;
          *(_DWORD *)(a1 + 536) = sub_180569B90(*(HWND *)(a1 + 240), v3);
          sub_180561620(v5);
        }
      }
    }
  }
}

/*
 * XREFs of sub_1800CC240 @ 0x1800CC240
 * Callers:
 *     sub_1800CBFB4 @ 0x1800CBFB4 (sub_1800CBFB4.c)
 *     sub_1800CC0C4 @ 0x1800CC0C4 (sub_1800CC0C4.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x180057740 (IsProcessAnExplorer.c)
 *     sub_1800CC2A0 @ 0x1800CC2A0 (sub_1800CC2A0.c)
 *     sub_1800CCD44 @ 0x1800CCD44 (sub_1800CCD44.c)
 */

_BOOL8 __fastcall sub_1800CC240(__int64 a1)
{
  _DWORD *v1; // rax
  BOOL v3; // edi
  _DWORD *v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rax

  v1 = *(_DWORD **)(a1 + 8);
  if ( *v1 < 0x24u || v1[6] < 0x13u )
  {
    if ( *v1 >= 0x18u )
    {
      if ( *v1 < 0x1Cu )
        v1[6] = 1;
    }
    else
    {
      v1[6] = 0;
    }
    v5 = *(_DWORD **)(a1 + 8);
    v6 = v5;
    if ( !v5[6] )
    {
      v5[5] = 1;
      v5 = *(_DWORD **)(a1 + 8);
      v6 = v5;
    }
    if ( v5[6] < 9u )
    {
      v5[1] |= 0x20u;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) |= 0x800u;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) |= 0x2000u;
      v7 = *(_QWORD *)(a1 + 8);
      if ( *(_DWORD *)(v7 + 24) == 1 )
      {
        *(_DWORD *)(v7 + 4) |= 0x10u;
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) |= 8u;
        v7 = *(_QWORD *)(a1 + 8);
      }
      *(_DWORD *)(v7 + 4) |= 4u;
      v6 = *(_DWORD **)(a1 + 8);
    }
    if ( v6[6] < 0xDu )
    {
      if ( !v6[6] )
      {
        v6[1] |= 0x10u;
        v6 = *(_DWORD **)(a1 + 8);
      }
      v6[8] |= 2u;
      v6 = *(_DWORD **)(a1 + 8);
    }
    if ( v6[6] < 0x12u )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) = (GetSystemMetrics(86) != 0 ? 8 : 0) | *(_DWORD *)(*(_QWORD *)(a1 + 8)
                                                                                                + 32LL) & 0xFFFFFFF7;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) |= 0x20u;
      v6 = *(_DWORD **)(a1 + 8);
    }
    if ( v6[6] < 0x13u )
    {
      v6[8] |= 0x40u;
      v6 = *(_DWORD **)(a1 + 8);
    }
    if ( *v6 < 0x24u )
    {
      *v6 = 36;
      v6 = *(_DWORD **)(a1 + 8);
    }
    if ( v6[6] < 0x13u )
      v6[6] = 19;
    v3 = IsProcessAnExplorer();
  }
  else
  {
    v3 = 0;
  }
  sub_1800CCD44(a1);
  sub_1800CC2A0(a1);
  *(_DWORD *)a1 = SHCORE_130(6LL);
  return v3;
}

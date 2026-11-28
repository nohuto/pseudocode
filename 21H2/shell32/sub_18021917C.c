/*
 * XREFs of sub_18021917C @ 0x18021917C
 * Callers:
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 *     sub_18020A374 @ 0x18020A374 (sub_18020A374.c)
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1800D43E0 @ 0x1800D43E0 (sub_1800D43E0.c)
 *     sub_18020F060 @ 0x18020F060 (sub_18020F060.c)
 *     sub_180220888 @ 0x180220888 (sub_180220888.c)
 */

char __fastcall sub_18021917C(__int64 a1, char a2, _DWORD *a3, char a4)
{
  int v8; // eax
  int v9; // r14d

  v8 = sub_18020F060(a1 + 8);
  if ( !v8 )
  {
    v9 = sub_1800768E0(*(_QWORD *)(a1 + 1304));
    v8 = sub_180220888(a1);
    if ( v8 || (v8 = sub_1800D43E0(a1 + 400)) == 0 && (LOBYTE(v8) = v9 - 3, (unsigned int)(v9 - 3) <= 1) )
    {
      if ( (a4 & 2) != 0 )
      {
        LOBYTE(v8) = a2 & 0x2D;
        if ( (a2 & 0x2D) == 1 )
        {
          *a3 = 2;
        }
        else if ( (a2 & 2) != 0 )
        {
          *a3 |= 2u;
        }
      }
    }
    else if ( (a4 & 1) != 0 )
    {
      *a3 &= ~2u;
      if ( (a2 & 0x2D) == 1 )
        *a3 = 0;
    }
  }
  return v8;
}

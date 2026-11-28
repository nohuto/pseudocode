/*
 * XREFs of sub_180571670 @ 0x180571670
 * Callers:
 *     sub_180571BA0 @ 0x180571BA0 (sub_180571BA0.c)
 * Callees:
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_180570090 @ 0x180570090 (sub_180570090.c)
 *     sub_180571310 @ 0x180571310 (sub_180571310.c)
 *     sub_1805728F4 @ 0x1805728F4 (sub_1805728F4.c)
 *     sub_180572A00 @ 0x180572A00 (sub_180572A00.c)
 */

void __fastcall sub_180571670(__int64 a1, int a2)
{
  int v3; // edx

  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 368) & 0x200) != 0 )
    {
      v3 = *(_DWORD *)(a1 + 260);
      if ( v3 != -1 && sub_180571310(a1, v3) )
        --*(_DWORD *)(a1 + 260);
    }
    sub_180572A00(a1);
    sub_1805728F4(a1);
    sub_18056DF04(a1, 0LL, 0x13u, 0LL, 0LL);
  }
  else
  {
    sub_18056DF04(a1, 0LL, 0x14u, 0LL, 0LL);
    sub_180570090(a1);
    sub_180570194(a1);
  }
}

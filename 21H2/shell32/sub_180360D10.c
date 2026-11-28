/*
 * XREFs of sub_180360D10 @ 0x180360D10
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800DB404 @ 0x1800DB404 (sub_1800DB404.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 */

__int64 __fastcall sub_180360D10(__int64 a1, const WCHAR *a2, char a3)
{
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx

  v6 = sub_1800F55CC(a1);
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    v7 = sub_1800DB404(a2);
    if ( v7 )
    {
      if ( (a3 & 4) == 0 )
        return (unsigned int)SHParseDisplayName(a2, 0LL, (LPITEMIDLIST *)(a1 + 48), 0, 0LL);
      v8 = v7 + 1;
      if ( v8 <= 0x1B )
      {
        v9 = 135047169;
        if ( _bittest(&v9, v8) )
          return (unsigned int)SHParseDisplayName(a2, 0LL, (LPITEMIDLIST *)(a1 + 48), 0, 0LL);
      }
    }
  }
  return (unsigned int)v6;
}

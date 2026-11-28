/*
 * XREFs of sub_180004080 @ 0x180004080
 * Callers:
 *     sub_180003780 @ 0x180003780 (sub_180003780.c)
 *     sub_180003810 @ 0x180003810 (sub_180003810.c)
 *     sub_1800038E0 @ 0x1800038E0 (sub_1800038E0.c)
 *     sub_180458660 @ 0x180458660 (sub_180458660.c)
 * Callees:
 *     sub_180004120 @ 0x180004120 (sub_180004120.c)
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 */

__int64 __fastcall sub_180004080(__int64 a1, char a2, int a3, int a4, int a5)
{
  int v5; // edx
  __int64 v9; // rcx
  int v11; // eax

  v5 = a2 & 0x2C;
  switch ( v5 )
  {
    case 4:
      goto LABEL_11;
    case 8:
      goto LABEL_9;
    case 12:
    case 32:
LABEL_10:
      a5 = 4;
      return a3 & (unsigned int)a5;
  }
  v9 = *(_QWORD *)(a1 + 64);
  if ( v9 )
  {
    v11 = a4 & sub_180004228(v9, (unsigned __int16)word_18070072C, 0LL);
    if ( v11 || (v11 = a4 & sub_180004120(*(_QWORD *)(a1 + 64))) != 0 )
    {
      if ( (v11 & 2) == 0 )
      {
        if ( (v11 & 1) == 0 )
        {
          if ( (v11 & 4) == 0 )
            return a3 & (unsigned int)a5;
          goto LABEL_10;
        }
LABEL_9:
        a5 = 1;
        return a3 & (unsigned int)a5;
      }
LABEL_11:
      a5 = 2;
    }
  }
  return a3 & (unsigned int)a5;
}

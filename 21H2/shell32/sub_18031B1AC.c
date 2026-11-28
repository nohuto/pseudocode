/*
 * XREFs of sub_18031B1AC @ 0x18031B1AC
 * Callers:
 *     sub_18031B9B8 @ 0x18031B9B8 (sub_18031B9B8.c)
 * Callees:
 *     sub_1801E24EC @ 0x1801E24EC (sub_1801E24EC.c)
 */

__int64 __fastcall sub_18031B1AC(__int64 a1)
{
  int v1; // r9d
  __int16 v2; // r10
  unsigned int v3; // ecx
  bool v4; // dl
  bool v5; // dl
  bool v6; // dl

  v2 = sub_1801E24EC(a1, a1 & 0xFFF);
  v3 = 0;
  if ( (v1 & 0xFFFFF000) != 0 )
  {
    if ( (v2 & 0x20) == 0 && (v1 & 0x8000u) == 0 )
    {
      v4 = (v1 & 0x1000) != 0;
      if ( ((v1 & 0x6000) == 0 || !v4) && ((v2 & 0x1000) != 0 || !v4) )
      {
        v5 = (v1 & 0x2000) != 0;
        if ( ((v1 & 0x5000) == 0 || !v5) && ((v2 & 0x2000) != 0 || !v5) )
        {
          v6 = (v1 & 0x4000) != 0;
          if ( ((v1 & 0x3000) == 0 || !v6) && ((v2 & 0x4000) != 0 || !v6) )
            return 1;
        }
      }
    }
  }
  else if ( (v2 & 0x20) == 0 && v2 < 0 )
  {
    return 1;
  }
  return v3;
}

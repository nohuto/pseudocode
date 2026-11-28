/*
 * XREFs of sub_18038979C @ 0x18038979C
 * Callers:
 *     sub_180389650 @ 0x180389650 (sub_180389650.c)
 *     sub_1804CC870 @ 0x1804CC870 (sub_1804CC870.c)
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     sub_180316A58 @ 0x180316A58 (sub_180316A58.c)
 *     sub_180531BF0 @ 0x180531BF0 (sub_180531BF0.c)
 */

__int64 __fastcall sub_18038979C(unsigned int a1, __int64 a2, __int64 a3, _WORD *a4, _WORD *a5)
{
  _WORD *v5; // r11
  unsigned int v8; // r10d
  int v9; // eax
  __int64 v10; // r11
  _WORD *v11; // rcx
  _WORD *v13; // r9

  v5 = a4;
  v8 = a1;
  if ( (a3 & 0x10000000) != 0 )
  {
    if ( !a1 )
    {
      v9 = sub_180015DE8(a4);
      v11 = a5;
      if ( !v9 || !(unsigned int)sub_180015DE8(a5) )
        return (unsigned int)sub_180531BF0(a2, v10, v11, a3);
    }
  }
  else
  {
    v13 = a5;
    if ( a1 || !(unsigned int)sub_180015DE8(v5) || !(unsigned int)sub_180015DE8(v13) )
      return (unsigned int)sub_180316A58(a2, a3, v5, v13);
  }
  return v8;
}

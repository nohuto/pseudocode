/*
 * XREFs of sub_1803DF154 @ 0x1803DF154
 * Callers:
 *     sub_1803DE4E0 @ 0x1803DE4E0 (sub_1803DE4E0.c)
 *     sub_1803DF6E0 @ 0x1803DF6E0 (sub_1803DF6E0.c)
 *     sub_1803E01F8 @ 0x1803E01F8 (sub_1803E01F8.c)
 *     sub_1803E0684 @ 0x1803E0684 (sub_1803E0684.c)
 * Callees:
 *     _o_floor @ 0x1801154C0 (_o_floor.c)
 *     sub_1803DF098 @ 0x1803DF098 (sub_1803DF098.c)
 */

__int64 __fastcall sub_1803DF154(unsigned int a1, int a2)
{
  unsigned int v2; // ebx
  double v4; // xmm0_8
  int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // rax

  v2 = 0;
  if ( !a1 )
    return v2;
  if ( a1 > 2 )
  {
    if ( a1 == 3 || a1 == 4 )
      return (unsigned int)(160 - (int)o_floor());
    if ( a1 != 5 )
    {
      if ( a1 != 6 )
      {
        if ( a1 != 7 )
          return v2;
        goto LABEL_8;
      }
      return (unsigned int)(160 - (int)o_floor());
    }
  }
LABEL_8:
  v4 = o_floor();
  v5 = 0;
  v6 = 0LL;
  if ( !dword_180706FDC )
    return (unsigned int)sub_1803DF098(a2, v6, 160 - (int)v4);
  v7 = 0LL;
  while ( (unsigned int)v6 < 4 )
  {
    if ( v5 )
      return v2;
    if ( a2 == *(_DWORD *)((char *)&unk_180700DC0 + v7 * 4) )
    {
      v2 = dword_180705F30[v7];
      v5 = 1;
    }
    v6 = (unsigned int)(v6 + 1);
    ++v7;
  }
  if ( !v5 )
    return (unsigned int)sub_1803DF098(a2, v6, 160 - (int)v4);
  return v2;
}

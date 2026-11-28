/*
 * XREFs of sub_1802DEB40 @ 0x1802DEB40
 * Callers:
 *     sub_1802DF66C @ 0x1802DF66C (sub_1802DF66C.c)
 *     SHELL32_897 @ 0x1802DFBC0 (SHELL32_897.c)
 * Callees:
 *     sub_1802DEBE4 @ 0x1802DEBE4 (sub_1802DEBE4.c)
 *     sub_1802DEC6C @ 0x1802DEC6C (sub_1802DEC6C.c)
 *     sub_1802DED60 @ 0x1802DED60 (sub_1802DED60.c)
 *     sub_1802DEF04 @ 0x1802DEF04 (sub_1802DEF04.c)
 *     sub_1802DEFAC @ 0x1802DEFAC (sub_1802DEFAC.c)
 *     sub_1802DF070 @ 0x1802DF070 (sub_1802DF070.c)
 *     sub_1802DF360 @ 0x1802DF360 (sub_1802DF360.c)
 *     sub_1802DF378 @ 0x1802DF378 (sub_1802DF378.c)
 */

__int64 __fastcall sub_1802DEB40(IUnknown *punk, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = sub_1802DEFAC();
  if ( v4 )
  {
    if ( !(unsigned int)sub_1802DF360(punk) )
      v4 = sub_1802DEC6C(punk);
    if ( v4 )
    {
      v4 = sub_1802DEF04(punk, a2);
      if ( v4 )
      {
        if ( !(unsigned int)sub_1802DF378(punk) )
          v4 = sub_1802DED60(punk, a2);
        if ( v4 )
        {
          v4 = sub_1802DF070(punk, a2);
          if ( v4 )
            return (unsigned int)sub_1802DEBE4(punk, a2);
        }
      }
    }
  }
  return v4;
}

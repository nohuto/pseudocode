/*
 * XREFs of sub_180152240 @ 0x180152240
 * Callers:
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 * Callees:
 *     sub_1801523C8 @ 0x1801523C8 (sub_1801523C8.c)
 */

_QWORD *__fastcall sub_180152240(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r10
  __int64 i; // r11
  __int64 j; // r9
  __int64 v9; // r9

  v5 = a3;
  for ( i = a2; i != v5; i += 12LL )
  {
    if ( (unsigned __int8)sub_1801523C8(i, a4) )
      break;
  }
  if ( i != v5 )
  {
    for ( j = i + 12; j != v5; j = v9 + 12 )
    {
      if ( !(unsigned __int8)sub_1801523C8(j, a4) )
      {
        *(_QWORD *)i = *(_QWORD *)v9;
        *(_DWORD *)(i + 8) = *(_DWORD *)(v9 + 8);
        i += 12LL;
      }
    }
  }
  *a1 = i;
  return a1;
}

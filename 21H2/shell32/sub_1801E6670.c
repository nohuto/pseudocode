/*
 * XREFs of sub_1801E6670 @ 0x1801E6670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_1801E5E84 @ 0x1801E5E84 (sub_1801E5E84.c)
 *     sub_1801E5EBC @ 0x1801E5EBC (sub_1801E5EBC.c)
 */

__int64 __fastcall sub_1801E6670(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  if ( a2 == 2 )
  {
    sub_180074B58(a1, (__int64)sub_1801E6670, 256LL);
    *(_QWORD *)(a6 + 120) = 0LL;
  }
  else if ( a2 > 6 )
  {
    if ( a2 <= 8 )
    {
      if ( *(_DWORD *)(a6 + 136) > 1u )
        sub_1801E5E84(a6, a2 == 7);
    }
    else
    {
      if ( a2 == 135 )
        return 4LL;
      if ( a2 == 256 )
        return (__int64)sub_1801E5EBC(a6, a3, a4);
      if ( a2 == 258 && ((_WORD)a3 == 9 || (_WORD)a3 == 13 || (_WORD)a3 == 27) )
        return 0LL;
    }
  }
  return (__int64)sub_180069978(a1, a2, a3, a4);
}

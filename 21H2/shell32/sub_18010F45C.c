/*
 * XREFs of sub_18010F45C @ 0x18010F45C
 * Callers:
 *     sub_1800AA768 @ 0x1800AA768 (sub_1800AA768.c)
 *     sub_18054267C @ 0x18054267C (sub_18054267C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010F45C(int a1)
{
  bool v1; // zf

  if ( a1 > -2147024672 )
  {
    if ( a1 == -2147024542 || a1 == -2147023696 || a1 == -2147023693 || a1 == -2147023673 || a1 == -2147023652 )
      return 1LL;
    v1 = a1 == -2144927486;
    goto LABEL_11;
  }
  if ( a1 == -2147024672 || a1 == -2147221008 )
    return 1LL;
  if ( a1 <= -2147024895 )
    return 0LL;
  if ( a1 <= -2147024893 || a1 == -2147024891 )
    return 1LL;
  if ( a1 <= -2147024883 )
    return 0LL;
  if ( a1 > -2147024881 && a1 != -2147024843 )
  {
    v1 = a1 == -2147024829;
LABEL_11:
    if ( !v1 )
      return 0LL;
  }
  return 1LL;
}

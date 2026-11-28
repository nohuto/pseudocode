/*
 * XREFs of ?MapPoint@CListViewHost@@UAGJW4tagLC_POINT_TYPE@@PBUtagPOINT@@0PAU3@@Z @ 0x69C02970
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _LVUtil_ClientToLV@8 @ 0x69A11BEA (_LVUtil_ClientToLV@8.c)
 *     _LVUtil_LVToClient@8 @ 0x69A11CAD (_LVUtil_LVToClient@8.c)
 */

int __stdcall CListViewHost::MapPoint(int a1, int a2, LONG *a3, int a4, tagPOINT *a5)
{
  tagPOINT Point; // [esp+8h] [ebp-Ch] BYREF

  Point.x = *a3;
  Point.y = a3[1];
  if ( !a2 )
  {
    if ( a4 == 1 )
    {
      ScreenToClient(*(HWND *)(a1 + 448), &Point);
      goto LABEL_15;
    }
    if ( a4 != 2 )
      goto LABEL_15;
    ScreenToClient(*(HWND *)(a1 + 448), &Point);
LABEL_9:
    LVUtil_ClientToLV(*(HWND *)(a1 + 448), &Point);
    goto LABEL_15;
  }
  if ( a2 == 1 )
  {
    if ( a4 )
    {
      if ( a4 != 2 )
        goto LABEL_15;
      goto LABEL_9;
    }
LABEL_12:
    ClientToScreen(*(HWND *)(a1 + 448), &Point);
    goto LABEL_15;
  }
  if ( !a4 )
  {
    LVUtil_LVToClient(*(HWND *)(a1 + 448), &Point);
    goto LABEL_12;
  }
  if ( a4 == 1 )
    LVUtil_LVToClient(*(HWND *)(a1 + 448), &Point);
LABEL_15:
  *a5 = Point;
  return 0;
}

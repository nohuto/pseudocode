/*
 * XREFs of _LVUtil_LVToClient@8 @ 0x69A11CAD
 * Callers:
 *     ?MapPoint@CListViewHost@@UAGJW4tagLC_POINT_TYPE@@PBUtagPOINT@@0PAU3@@Z @ 0x69C02970 (-MapPoint@CListViewHost@@UAGJW4tagLC_POINT_TYPE@@PBUtagPOINT@@0PAU3@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall LVUtil_LVToClient(HWND hWnd, _DWORD *a2)
{
  int result; // eax
  WPARAM v4; // [esp-8h] [ebp-18h]
  LPARAM v5; // [esp+0h] [ebp-10h] BYREF
  int v6; // [esp+8h] [ebp-8h]

  HIDWORD(v4) = (char *)&v5 + 4;
  LODWORD(v4) = 0;
  result = SendMessageW(hWnd, 0x1029u, v4, v5);
  if ( result )
  {
    *a2 -= HIDWORD(v5);
    result = v6;
    a2[1] -= v6;
  }
  return result;
}

/*
 * XREFs of ?MapRect@CListViewHost@@UAGJHPAUHWND__@@PAUtagRECT@@@Z @ 0x69C02A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CListViewHost::MapRect(HWND *this, int a2, HWND hWndTo, LPPOINT lpPoints)
{
  if ( a2 )
    MapWindowPoints(hWndTo, this[114], lpPoints, 2u);
  else
    MapWindowPoints(this[114], hWndTo, lpPoints, 2u);
  return 0;
}
